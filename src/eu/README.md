# European build sources (`BCES00052`)

**72 byte-exact functions** (**17,700 bytes**, 46 source files plus `parts.h`) verified against the European retail disc **`BCES00052` v01.00** only.

Per [docs/EUROPE.md](../../docs/EUROPE.md), these bodies earn no C credit toward the USA retail disc target (`BCUS98127`) and stay separate from `src/text/` until each function is paired and verified on `BCUS98127`.

## Verification

```sh
python3 tools/verify_bodies.py --cell work/compiler/cell \
    --disc work/eu/EBOOT.elf --disc-only --src src/eu/text
```

## Header conventions

* Every address in `src/eu/text/` is a European (`BCES00052`) address.
* Headers write `(disc)` because `tools/verify_bodies.py --disc work/eu/EBOOT.elf --disc-only` compares the `disc` field against the provided EU ELF.

## Review caveats before US promotion

* Single-file sources that call same-unit routines use `__attribute__((visibility("hidden")))` as a provisional stand-in until caller and callee are placed in shared translation units.
* `config_collectors.c` and `sub_B9A68.c` refer to the retail source path (`lua_config_methods_file` at `0x10019668`) and name-pool offset (`g_100062E0 + 0x308`) as external globals rather than embedding a drive-letter path literal.
* Provisional structural hypotheses to confirm before US promotion: the `Owner` base class in `sub_BFE40.cpp`, the `bool ready` guard local in `sub_BF200.cpp`, and `sub_B9C20` co-located with the static-initialization routines in `unit_B9B90.cpp`.

## Functions

| Address | Extent | Bytes | Symbol / Name | File |
|---|---|---:|---|---|
| `0x000B5AD8` | `0x000B5AD8 .. 0x000B5B38` | 96 | `tolua_collect_WeaponConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5B38` | `0x000B5B38 .. 0x000B5B9C` | 100 | `tolua_collect_BossAsteroidCrusherConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5BA0` | `0x000B5BA0 .. 0x000B5C04` | 100 | `tolua_collect_SpaceDestructibleConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5C08` | `0x000B5C08 .. 0x000B5C6C` | 100 | `tolua_collect_BossGraveRobberConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5C70` | `0x000B5C70 .. 0x000B5CD4` | 100 | `tolua_collect_SpaceHealingObjectConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5CD8` | `0x000B5CD8 .. 0x000B5D3C` | 100 | `tolua_collect_ArmorVendorConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5D40` | `0x000B5D40 .. 0x000B5DA4` | 100 | `tolua_collect_DifficultySegmentConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5DA8` | `0x000B5DA8 .. 0x000B5E0C` | 100 | `tolua_collect_BossSolarHarvesterConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5E10` | `0x000B5E10 .. 0x000B5E74` | 100 | `tolua_collect_DifficultyLevelConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5E78` | `0x000B5E78 .. 0x000B5EDC` | 100 | `tolua_collect_LevelConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5EE0` | `0x000B5EE0 .. 0x000B5F44` | 100 | `tolua_collect_SpaceCombatConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5F48` | `0x000B5F48 .. 0x000B5FAC` | 100 | `tolua_collect_DifficultyConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B5FB0` | `0x000B5FB0 .. 0x000B6014` | 100 | `tolua_collect_ArmorConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B6018` | `0x000B6018 .. 0x000B607C` | 100 | `tolua_collect_BotConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B6080` | `0x000B6080 .. 0x000B60E4` | 100 | `tolua_collect_WeaponVendorConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B60E8` | `0x000B60E8 .. 0x000B614C` | 100 | `tolua_collect_HeroConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B6150` | `0x000B6150 .. 0x000B61B4` | 100 | `tolua_collect_HazardConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B61B8` | `0x000B61B8 .. 0x000B621C` | 100 | `tolua_collect_SpaceBattleShipTurretConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B6220` | `0x000B6220 .. 0x000B6284` | 100 | `tolua_collect_ArenaConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B6288` | `0x000B6288 .. 0x000B62EC` | 100 | `tolua_collect_SpaceHeroConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B62F0` | `0x000B62F0 .. 0x000B6354` | 100 | `tolua_collect_MonolithicConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B6358` | `0x000B6358 .. 0x000B63BC` | 100 | `tolua_collect_WeaponModConfig` | [config_collectors.c](text/config_collectors.c) |
| `0x000B69D0` | `0x000B69D0 .. 0x000B6AAC` | 220 | `sub_B69D0` | [sub_B69D0.c](text/sub_B69D0.c) |
| `0x000B6B60` | `0x000B6B60 .. 0x000B6CD8` | 376 | `sub_B6B60` | [sub_B6B60.c](text/sub_B6B60.c) |
| `0x000B6CD8` | `0x000B6CD8 .. 0x000B6DF0` | 280 | `sub_B6CD8` | [sub_B6CD8.c](text/sub_B6CD8.c) |
| `0x000B6DF0` | `0x000B6DF0 .. 0x000B6F78` | 392 | `sub_B6DF0` | [sub_B6DF0.c](text/sub_B6DF0.c) |
| `0x000B6F78` | `0x000B6F78 .. 0x000B7088` | 272 | `sub_B6F78` | [sub_B6F78.c](text/sub_B6F78.c) |
| `0x000B7088` | `0x000B7088 .. 0x000B71B0` | 296 | `sub_B7088` | [sub_B7088.c](text/sub_B7088.c) |
| `0x000B72C0` | `0x000B72C0 .. 0x000B7440` | 384 | `sub_B72C0` | [sub_B72C0.c](text/sub_B72C0.c) |
| `0x000B79B0` | `0x000B79B0 .. 0x000B7B00` | 336 | `sub_B79B0` | [sub_B79B0.c](text/sub_B79B0.c) |
| `0x000B7B00` | `0x000B7B00 .. 0x000B7C18` | 280 | `sub_B7B00` | [sub_B7B00.c](text/sub_B7B00.c) |
| `0x000B9A68` | `0x000B9A68 .. 0x000B9B90` | 296 | `sub_B9A68` | [sub_B9A68.c](text/sub_B9A68.c) |
| `0x000B9B90` | `0x000B9B90 .. 0x000B9C10` | 128 | `_Z41__static_initialization_and_destruction_0ii` | [unit_B9B90.cpp](text/unit_B9B90.cpp) |
| `0x000B9C10` | `0x000B9C10 .. 0x000B9C20` | 16 | `_GLOBAL__I_g_101CC3B0` | [unit_B9B90.cpp](text/unit_B9B90.cpp) |
| `0x000B9C20` | `0x000B9C20 .. 0x000B9C74` | 84 | `sub_B9C20` | [unit_B9B90.cpp](text/unit_B9B90.cpp) |
| `0x000B9C78` | `0x000B9C78 .. 0x000B9CD4` | 92 | `_Z9sub_B9C78v` | [sub_B9C78.cpp](text/sub_B9C78.cpp) |
| `0x000B9CD8` | `0x000B9CD8 .. 0x000B9DC4` | 236 | `sub_B9CD8` | [sub_B9CD8.c](text/sub_B9CD8.c) |
| `0x000B9DC8` | `0x000B9DC8 .. 0x000B9EF0` | 296 | `sub_B9DC8` | [sub_B9DC8.c](text/sub_B9DC8.c) |
| `0x000B9EF0` | `0x000B9EF0 .. 0x000B9FF8` | 264 | `sub_B9EF0` | [sub_B9EF0.c](text/sub_B9EF0.c) |
| `0x000B9FF8` | `0x000B9FF8 .. 0x000BA0D8` | 224 | `sub_B9FF8` | [sub_B9FF8.c](text/sub_B9FF8.c) |
| `0x000BA0D8` | `0x000BA0D8 .. 0x000BA538` | 1120 | `_Z9sub_BA0D8P7Request` | [sub_BA0D8.cpp](text/sub_BA0D8.cpp) |
| `0x000BA538` | `0x000BA538 .. 0x000BA584` | 76 | `sub_BA538` | [sub_BA538.c](text/sub_BA538.c) |
| `0x000BA588` | `0x000BA588 .. 0x000BA5EC` | 100 | `sub_BA588` | [query_wrappers.c](text/query_wrappers.c) |
| `0x000BA5F0` | `0x000BA5F0 .. 0x000BA654` | 100 | `sub_BA5F0` | [query_wrappers.c](text/query_wrappers.c) |
| `0x000BA658` | `0x000BA658 .. 0x000BA6BC` | 100 | `sub_BA658` | [query_wrappers.c](text/query_wrappers.c) |
| `0x000BA6C0` | `0x000BA6C0 .. 0x000BA8D0` | 528 | `sub_BA6C0` | [sub_BA6C0.c](text/sub_BA6C0.c) |
| `0x000BA8D0` | `0x000BA8D0 .. 0x000BAAB8` | 488 | `sub_BA8D0` | [sub_BA8D0.c](text/sub_BA8D0.c) |
| `0x000BAAB8` | `0x000BAAB8 .. 0x000BACE0` | 552 | `_Z9sub_BAAB8v` | [sub_BAAB8.cpp](text/sub_BAAB8.cpp) |
| `0x000BACE0` | `0x000BACE0 .. 0x000BAD8C` | 172 | `sub_BACE0` | [sub_BACE0.c](text/sub_BACE0.c) |
| `0x000BAD90` | `0x000BAD90 .. 0x000BAE14` | 132 | `sub_BAD90` | [sub_BAD90.c](text/sub_BAD90.c) |
| `0x000BAE18` | `0x000BAE18 .. 0x000BAEA8` | 144 | `sub_BAE18` | [sub_BAE18.c](text/sub_BAE18.c) |
| `0x000BBA28` | `0x000BBA28 .. 0x000BBAB8` | 144 | `_ZN3ObjC2Ev` | [unit_BBA28.cpp](text/unit_BBA28.cpp) |
| `0x000BBAB8` | `0x000BBAB8 .. 0x000BBB48` | 144 | `_ZN3ObjC1Ev` | [unit_BBA28.cpp](text/unit_BBA28.cpp) |
| `0x000BBB48` | `0x000BBB48 .. 0x000BBD10` | 456 | `sub_BBB48` | [sub_BBB48.c](text/sub_BBB48.c) |
| `0x000BBD10` | `0x000BBD10 .. 0x000BBD80` | 112 | `sub_BBD10` | [sub_BBD10.c](text/sub_BBD10.c) |
| `0x000BDFD0` | `0x000BDFD0 .. 0x000BE06C` | 156 | `sub_BDFD0` | [sub_BDFD0.c](text/sub_BDFD0.c) |
| `0x000BE268` | `0x000BE268 .. 0x000BE3E8` | 384 | `sub_BE268` | [sub_BE268.c](text/sub_BE268.c) |
| `0x000BE3E8` | `0x000BE3E8 .. 0x000BE470` | 136 | `sub_BE3E8` | [sub_BE3E8.c](text/sub_BE3E8.c) |
| `0x000BE470` | `0x000BE470 .. 0x000BE484` | 20 | `sub_BE470` | [sub_BE470.c](text/sub_BE470.c) |
| `0x000BE500` | `0x000BE500 .. 0x000BE7B8` | 696 | `sub_BE500` | [sub_BE500.c](text/sub_BE500.c) |
| `0x000BE928` | `0x000BE928 .. 0x000BE9F0` | 200 | `sub_BE928` | [sub_BE928.c](text/sub_BE928.c) |
| `0x000BE9F0` | `0x000BE9F0 .. 0x000BEAF8` | 264 | `sub_BE9F0` | [sub_BE9F0.c](text/sub_BE9F0.c) |
| `0x000BEAF8` | `0x000BEAF8 .. 0x000BEB58` | 96 | `sub_BEAF8` | [sub_BEAF8.c](text/sub_BEAF8.c) |
| `0x000BEC80` | `0x000BEC80 .. 0x000BED80` | 256 | `sub_BEC80` | [sub_BEC80.c](text/sub_BEC80.c) |
| `0x000BEFE8` | `0x000BEFE8 .. 0x000BF148` | 352 | `sub_BEFE8` | [sub_BEFE8.c](text/sub_BEFE8.c) |
| `0x000BF200` | `0x000BF200 .. 0x000BF518` | 792 | `_ZN5Actor12method_BF200Ev` | [sub_BF200.cpp](text/sub_BF200.cpp) |
| `0x000BF518` | `0x000BF518 .. 0x000BF5DC` | 196 | `sub_BF518` | [sub_BF518.c](text/sub_BF518.c) |
| `0x000BF5E0` | `0x000BF5E0 .. 0x000BF63C` | 92 | `sub_BF5E0` | [sub_BF5E0.c](text/sub_BF5E0.c) |
| `0x000BF640` | `0x000BF640 .. 0x000BF778` | 312 | `sub_BF640` | [sub_BF640.c](text/sub_BF640.c) |
| `0x000BF778` | `0x000BF778 .. 0x000BFC28` | 1200 | `_ZN5Actor12method_BF778Ev` | [sub_BF778.cpp](text/sub_BF778.cpp) |
| `0x000BFC28` | `0x000BFC28 .. 0x000BFE40` | 536 | `_ZN5Actor12method_BFC28Ev` | [sub_BFC28.cpp](text/sub_BFC28.cpp) |
| `0x000BFE40` | `0x000BFE40 .. 0x000C0210` | 976 | `_ZN5Actor12method_BFE40Ev` | [sub_BFE40.cpp](text/sub_BFE40.cpp) |
