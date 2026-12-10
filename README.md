![overview](overview.png)

# Transistor

Internet radio player that provides access to a station database with over 50,000 stations.

## Features

* Create your own library where you can add your favorite stations
* Easily search and discover new radio stations
* Automatic recognition of tracks if is possible
* Responsive application layout, compatible for small and large screens

## Installation

```bash
mkdir build
cd build
cmake -DCMAKE_INSTALL_PREFIX=/usr -DCMAKE_BUILD_TYPE=Release -GNinja ..
ninja
sudo ninja install
```

### JuNest AppImage

The **Build Transistor JuNest AppImage** GitHub Actions workflow builds an x86_64 AppImage containing a JuNest Arch Linux environment. It runs on pushes to `main` or can be started manually; download the `transistor-junest-appimage` workflow artifact after the build completes.

The JuNest runtime uses Linux namespaces when available and falls back to proot on hosts that restrict them. Audio and desktop integration depend on the host's available services.

## License

This project is licensed under GPL-3.0-or-later.

## Project Website

[https://transistor-radio.ru](https://transistor-radio.ru)

