# sdlcbm to-do

## Roadmap (2026-12-30)

- [x] Add REU (RAM Expansion Unit) support. (Done 2026-12-30: `$DF00-$DF0A` REU DMA — C64->REU, REU->C64, swap, verify, autoload, immediate & `$FF00`-armed triggers — in `esp32cbm`; `REU` Off / 512 KB / 2 MB choice in `sdlcbm`.)
- [x] Add 1351 mouse support. (Done 2026-12-30: Commodore 1351 proportional mouse in Port 1 via SID POTX/POTY and CIA1 Port B fire/up in `esp32cbm`; live `Mouse` choice row Off / 1351 (Port 1) and `.hid_mouse` in `sdlcbm`.)
- [x] Add datasette (`.tap`) support. (Done 2026-12-30: cycle-accurate `.TAP` v0/v1 pulse player driving CIA1 FLAG and CPU `$01` sense/motor in `esp32cbm`, exposed as `Tape` drive in `sdlcbm`.)
- [x] Add 1571 WD1770 MFM support for CP/M disks from other machines. (Done 2026-12-30: full WD1770 Read/Write Sector, Read Address, Write Track in `esp32cbm/drive.c` and raw MFM CP/M/IBM image loader/flusher `.img`/`.cpm`/`.mfm` in `esp32cbm/gcr.c`, exposed for C128 1571 in `sdlcbm`.)
- [x] Add NTSC timing option (Done 2026-12-30: `cbm_config_t.ntsc` in `esp32cbm` with 263 lines x 65 cycles, 1022727 Hz clock, 60 Hz frame rate, IEC drive clock ratio, and SID step; `Video` PAL/NTSC choice in `sdlcbm`).
- [x] Add richer SID filter model. (Done 2026-12-30: 2x oversampled Chamberlin SVF with selectable 8580 linear and 6581 non-linear S-curve + FET soft-clipping in `esp32cbm/sid.c`; live `SID` choice in `sdlcbm`.)
