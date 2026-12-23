# Installation

[Deutsch](INSTALLATION.md) · **English** · [Home](README.en.md)

1. Choose a **runtime archive** for your system from [Releases](https://github.com/Weyoune/OpenBMH-extended/releases). Source archives require compilation.
2. Extract the entire ZIP into a writable directory. Keep the included libraries and files together.
3. Place a finalized Extended `COMMUNITY.OBD` alongside the program. This separately supplied file contains the required game resources.
4. Run `OpenBMH.exe` on Windows or `OpenBMH` on Linux and macOS. Select countries and settings, then right-click to continue to manager selection.

**Windows Beta 6:** The Windows ZIP was temporarily withdrawn following a Defender alert. Keep affected files in quarantine.

## Where are saves stored?

Use a separate directory for Extended and back up existing saves first. Shared careers cannot import Classic, DOS or historical 1.1 saves. You can specify both paths at launch.

```sh
./OpenBMH --data "path/to/extended-data" --save-directory "path/to/saves"
```

## The game will not start

Check the file name and confirm that the data is for Extended. The Classic installation alone is insufficient. Report the OS, version and selected countries in an [issue](https://github.com/Weyoune/OpenBMH-extended/issues). Do not attach game data.

[Build from source](README.en.md#build-from-source) · [New features](docs/NEW_FEATURES.md)
