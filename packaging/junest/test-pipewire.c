#include <dlfcn.h>
#include <stdio.h>

int main(void)
{
    void *lib = dlopen("libpipewire-0.3.so.0", RTLD_NOW);
    if (!lib) {
        fprintf(stderr, "Cannot load PipeWire: %s\n", dlerror());
        return 1;
    }

    void (*init)(int *, char ***) = dlsym(lib, "pw_init");
    void *(*loop_new)(const void *) = dlsym(lib, "pw_loop_new");
    void (*loop_destroy)(void *) = dlsym(lib, "pw_loop_destroy");
    if (!init || !loop_new || !loop_destroy) {
        fprintf(stderr, "Cannot load PipeWire loop functions: %s\n", dlerror());
        return 1;
    }

    init(NULL, NULL);
    void *loop = loop_new(NULL);
    if (!loop) {
        perror("Cannot create PipeWire loop");
        return 1;
    }
    loop_destroy(loop);
    dlclose(lib);
    return 0;
}
