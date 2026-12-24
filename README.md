# Perfect World 1.5.2 Client Source (Angelica 2.2 Engine)

Windows client source code for Perfect World 1.5.2, built on the Angelica 2.2 engine.

## Build Status

The full build chain compiles successfully under **Release | Win32** (`v145` toolset, VS 2022 BuildTools):

- Libraries (ZLib, Jpeg, png, Tiff, ogg, vorbis, lua5.1, Async, cximage, strmbase, FMod, mpg123lib)
- Angelica engine (AngelicaCommon, AngelicaFile, AngelicaMedia, Angelica3D)
- Common (AudioEngine2.2, AUInterface, GfxCommon2.2, CHBasedCD, FTDriver, LuaWrapper, ...)
- ElementSkill.dll
- ElementClient.exe

## Requirements

- Visual Studio 2022 Build Tools (MSVC `v145`)
- No external SDKs needed for the client build chain

## Build Order

Build in **Release | Win32**:

1. All projects under `Libraries` — note: lua5.1, ogg, vorbis and strmbase only have a **"Release SSE2"** configuration
2. All projects under `Angelica2_2`
3. All projects under `Common`
4. `ElementSkill`
5. `ElementClient`

When building individual `.vcxproj` files from the command line, pass the solution root explicitly:

```
MSBuild <project>.vcxproj /p:Configuration=Release /p:Platform=Win32 /p:PlatformToolset=v145 /p:SolutionDir=<repo root>\
```

## Runtime Dependencies

The client requires third-party runtime DLLs that are not included in this repository:

| DLL | Source |
|------|--------|
| `speedtreert.dll` | SpeedTree runtime — take it from an official client (e.g. the `element/` folder) |
| `d3dx9_43.dll` | DirectX 9.0c End-User Runtime |
| `ElementSkill.dll`, `FTDriver.dll` | Built by this solution |

A ready-to-run output directory is `Output\bin\` (git-ignored). Intermediate/static libraries go to `bin\Release-Win32\` and `bin\Release SSE2-Win32\`.

## Known Notes

- **FMOD has been removed from the client link.** UI sound events were the only FMOD usage; the audio backend is DirectSound (`AMSoundEngine`) with FMOD Ex no longer required. UI click sounds are disabled (`_ANGELICA_AUDIO` off in AUInterface Release).
- `AudioEditor2.2` requires BCGControlBar Pro (commercial, not included). `ImmWrapper` requires the Sogou IME SDK (`ifc.h`); neither is part of the client link chain.
- The `defence/` anti-cheat module contains legacy 32-bit inline assembly; it targets old Windows versions and is not maintained.
- x64 build is not provided yet: all projects ship Win32-only configurations, the engine core uses inline assembly, and the old codebase has widespread pointer truncation. Porting is possible (a community x64 build exists) but requires dedicated work.

## Original Notes (translated)

The original Brazilian-Portuguese README said the source compiles 100% but had bugs at the initial game screen. The Release build chain has since been repaired as described above.
