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

The **Build Transistor JuNest AppImage** GitHub Actions workflow builds an x86_64 AppImage containing a JuNest Arch Linux environment. Successful builds from `main` update the [latest development build](../../releases/tag/continuous), where the `.AppImage` can be downloaded directly. Manually started builds are available as the zipped `transistor-junest-appimage` workflow artifact.

After downloading, make the AppImage executable with `chmod +x Transistor-x86_64.AppImage` and run it with `./Transistor-x86_64.AppImage`.

The JuNest runtime uses Linux namespaces when available and falls back to proot on hosts that restrict them. Audio and desktop integration depend on the host's available services.

## License

This project is licensed under GPL-3.0-or-later.

## Project Website

[https://transistor-radio.ru](https://transistor-radio.ru)

