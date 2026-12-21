/*
 * Target   : EU (BCES00052)
 * Callee   : `sub_11F20`, at 0x00011F20 (disc)
 * Callee   : `sub_10440`, at 0x00010440 (disc)
 * Callee   : `sub_12570`, at 0x00012570 (disc)
 * Global   : `lua_config_methods_file`, at 0x10019668 (disc)
 * TOC      : 0x0088FF38 (disc)
 * Slot     : 0x00890070 (disc)
 * Strings  : 0x100062E0 (disc)
 * Flags    : -O2 -falign-functions=4 -frename-registers -ffunction-sections
 * Symbol   : `tolua_collect_WeaponConfig`
 * Address  : 0x000B5AD8 (disc)
 * Extent   : 0x000B5AD8 .. 0x000B5B38 (96 bytes, 24 instructions)
 * Symbol   : `tolua_collect_BossAsteroidCrusherConfig`
 * Address  : 0x000B5B38 (disc)
 * Extent   : 0x000B5B38 .. 0x000B5B9C (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_SpaceDestructibleConfig`
 * Address  : 0x000B5BA0 (disc)
 * Extent   : 0x000B5BA0 .. 0x000B5C04 (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_BossGraveRobberConfig`
 * Address  : 0x000B5C08 (disc)
 * Extent   : 0x000B5C08 .. 0x000B5C6C (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_SpaceHealingObjectConfig`
 * Address  : 0x000B5C70 (disc)
 * Extent   : 0x000B5C70 .. 0x000B5CD4 (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_ArmorVendorConfig`
 * Address  : 0x000B5CD8 (disc)
 * Extent   : 0x000B5CD8 .. 0x000B5D3C (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_DifficultySegmentConfig`
 * Address  : 0x000B5D40 (disc)
 * Extent   : 0x000B5D40 .. 0x000B5DA4 (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_BossSolarHarvesterConfig`
 * Address  : 0x000B5DA8 (disc)
 * Extent   : 0x000B5DA8 .. 0x000B5E0C (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_DifficultyLevelConfig`
 * Address  : 0x000B5E10 (disc)
 * Extent   : 0x000B5E10 .. 0x000B5E74 (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_LevelConfig`
 * Address  : 0x000B5E78 (disc)
 * Extent   : 0x000B5E78 .. 0x000B5EDC (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_SpaceCombatConfig`
 * Address  : 0x000B5EE0 (disc)
 * Extent   : 0x000B5EE0 .. 0x000B5F44 (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_DifficultyConfig`
 * Address  : 0x000B5F48 (disc)
 * Extent   : 0x000B5F48 .. 0x000B5FAC (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_ArmorConfig`
 * Address  : 0x000B5FB0 (disc)
 * Extent   : 0x000B5FB0 .. 0x000B6014 (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_BotConfig`
 * Address  : 0x000B6018 (disc)
 * Extent   : 0x000B6018 .. 0x000B607C (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_WeaponVendorConfig`
 * Address  : 0x000B6080 (disc)
 * Extent   : 0x000B6080 .. 0x000B60E4 (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_HeroConfig`
 * Address  : 0x000B60E8 (disc)
 * Extent   : 0x000B60E8 .. 0x000B614C (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_HazardConfig`
 * Address  : 0x000B6150 (disc)
 * Extent   : 0x000B6150 .. 0x000B61B4 (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_SpaceBattleShipTurretConfig`
 * Address  : 0x000B61B8 (disc)
 * Extent   : 0x000B61B8 .. 0x000B621C (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_ArenaConfig`
 * Address  : 0x000B6220 (disc)
 * Extent   : 0x000B6220 .. 0x000B6284 (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_SpaceHeroConfig`
 * Address  : 0x000B6288 (disc)
 * Extent   : 0x000B6288 .. 0x000B62EC (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_MonolithicConfig`
 * Address  : 0x000B62F0 (disc)
 * Extent   : 0x000B62F0 .. 0x000B6354 (100 bytes, 25 instructions)
 * Symbol   : `tolua_collect_WeaponModConfig`
 * Address  : 0x000B6358 (disc)
 * Extent   : 0x000B6358 .. 0x000B63BC (100 bytes, 25 instructions)

 *
 * Each body creates a frame and returns zero after the three calls.
 * The names are the strings selected by the retail TOC base and offsets.
 * Definitions follow ascending source-line arguments. At -O2 the compiler
 * anchors the __func__ objects and places them in reverse definition order.
 * The BossAsteroidCrusherConfig and WeaponConfig definitions provide the
 * leading names of the string pool as compilation context.
 */

typedef struct lua_State lua_State;

extern void *sub_11F20(lua_State *, int, void *);
extern void sub_10440(void *, const char *, int, const char *);
extern void sub_12570(lua_State *);
extern const char lua_config_methods_file[];

int tolua_collect_WeaponModConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 37, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_MonolithicConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 46, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_SpaceHeroConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 55, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_ArenaConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 64, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_SpaceBattleShipTurretConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 73, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_HazardConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 82, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_HeroConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 91, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_WeaponVendorConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 100, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_BotConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 109, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_ArmorConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 118, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_DifficultyConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 127, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_SpaceCombatConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 136, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_LevelConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 145, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_DifficultyLevelConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 154, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_BossSolarHarvesterConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 163, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_DifficultySegmentConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 172, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_ArmorVendorConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 181, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_SpaceHealingObjectConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 190, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_BossGraveRobberConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 199, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_SpaceDestructibleConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 208, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_BossAsteroidCrusherConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 217, __func__);
    sub_12570(state);
    return 0;
}

int tolua_collect_WeaponConfig(lua_State *state)
{
    sub_10440(sub_11F20(state, 1, 0), lua_config_methods_file, 226, __func__);
    sub_12570(state);
    return 0;
}
