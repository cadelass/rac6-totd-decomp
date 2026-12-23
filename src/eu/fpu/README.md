# European build, FPU-assisted bodies (`BCES00052`)

**18 byte-exact functions** (**9,132 bytes**, 18 source files and 4 headers) that reach the retail bytes of `BCES00052` v01.00 only with inline assembly.

These are **not pure C evidence** (AGENTS.md rule 8). They earn no C credit and are not part of the counts of [the European C sources](../README.md).

The assembly is confined to [FPU.h](FPU.h): one scalar floating-point instruction per function (`fsqrt`, `fsel`, `fsub`, `fneg`, `fabs`). No other instruction is written by hand and no register is bound. What header the original used is not known.

## Verification

```sh
python3 tools/verify_bodies.py --cell work/compiler/cell \
    --disc work/eu/EBOOT.elf --disc-only --src src/eu/fpu
```

Shared headers are the ones of [`../text`](../text). Names, types and helper boundaries are provisional.

## Functions

| Address | Extent | Bytes | Symbol / Name | File |
|---|---|---:|---|---|
| `0x000C09B8` | `0x000C09B8 .. 0x000C0CC0` | 776 | `sub_C09B8` | [sub_C09B8.cpp](sub_C09B8.cpp) |
| `0x000C2A28` | `0x000C2A28 .. 0x000C2D2C` | 772 | `sub_C2A28` | [sub_C2A28.cpp](sub_C2A28.cpp) |
| `0x000C37D0` | `0x000C37D0 .. 0x000C3A08` | 568 | `sub_C37D0` | [sub_C37D0.c](sub_C37D0.c) |
| `0x000C41B8` | `0x000C41B8 .. 0x000C44A8` | 752 | `sub_C41B8` | [sub_C41B8.cpp](sub_C41B8.cpp) |
| `0x000C45E8` | `0x000C45E8 .. 0x000C4674` | 140 | `sub_C45E8` | [sub_C45E8.cpp](sub_C45E8.cpp) |
| `0x000C7890` | `0x000C7890 .. 0x000C7A70` | 480 | `sub_C7890` | [sub_C7890.cpp](sub_C7890.cpp) |
| `0x000C7C60` | `0x000C7C60 .. 0x000C8050` | 1008 | `sub_C7C60` | [sub_C7C60.cpp](sub_C7C60.cpp) |
| `0x000C9C30` | `0x000C9C30 .. 0x000C9D78` | 328 | `sub_C9C30` | [sub_C9C30.cpp](sub_C9C30.cpp) |
| `0x000C9E50` | `0x000C9E50 .. 0x000C9F78` | 296 | `sub_C9E50` | [sub_C9E50.cpp](sub_C9E50.cpp) |
| `0x000CA718` | `0x000CA718 .. 0x000CAAE0` | 968 | `sub_CA718` | [sub_CA718.cpp](sub_CA718.cpp) |
| `0x000CAC10` | `0x000CAC10 .. 0x000CACE8` | 216 | `sub_CAC10` | [sub_CAC10.cpp](sub_CAC10.cpp) |
| `0x000CC1C8` | `0x000CC1C8 .. 0x000CC3C8` | 512 | `sub_CC1C8` | [sub_CC1C8.cpp](sub_CC1C8.cpp) |
| `0x000CCBC8` | `0x000CCBC8 .. 0x000CCDE0` | 536 | `sub_CCBC8` | [sub_CCBC8.c](sub_CCBC8.c) |
| `0x000CF158` | `0x000CF158 .. 0x000CF184` | 44 | `sub_CF158` | [sub_CF158.c](sub_CF158.c) |
| `0x000CF1B0` | `0x000CF1B0 .. 0x000CF438` | 648 | `sub_CF1B0` | [sub_CF1B0.c](sub_CF1B0.c) |
| `0x000CF618` | `0x000CF618 .. 0x000CF710` | 248 | `sub_CF618` | [sub_CF618.c](sub_CF618.c) |
| `0x000CF710` | `0x000CF710 .. 0x000CF980` | 624 | `sub_CF710` | [sub_CF710.c](sub_CF710.c) |
| `0x000CF9A0` | `0x000CF9A0 .. 0x000CFA78` | 216 | `sub_CF9A0` | [sub_CF9A0.c](sub_CF9A0.c) |
