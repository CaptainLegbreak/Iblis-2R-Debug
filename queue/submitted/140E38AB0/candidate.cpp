// Blessed Hammer: shoots the hammer; Concentration raises its magic damage.
#include <cstring>

struct D2DynamicPathStrc;
struct D2SkillsTxt;
struct MissileParams;
struct Object_14057F5D0;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2MissileStrc
{
    int nFlags;                             // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int nDX;                                // 0x2C
    int nDY;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x2C];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409E9480(D2DynamicPathStrc*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409DA1E0(UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x00000001409DA1E0
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns a number, which is used here
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E38AB0
int sub_0000000140E38AB0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nMissile = sub_0000000140E47DC0(hUnit, nSkillId);
    if (nMissile <= 0)
        return 0;
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 0x20;
    tMissile.p08 = hUnit;
    tMissile.p10 = hUnit;
    tMissile.nDX = nX;
    tMissile.nDY = nY;
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n20 = nMissile;
    UNIT* hMissile = MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    if (!hMissile)
        return 0;
    D2DynamicPathStrc* hPath = sub_00000001409F41F0(hMissile);
    sub_00000001409E9480((D2DynamicPathStrc*)hPath, 14);
    PATH_CalculatePath(hPath, hMissile, 0, 1);
    int nBonus = sub_00000001409DA1E0(hUnit, nSkillId, nSkillLevel);
    if (nBonus)
    {
        int nDamage = STATLIST_GetUnitBaseStat(hMissile, 52, 0);
#line 1393 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
        nDamage = sub_000000014040F460(nDamage, nBonus + 100, 100, __FILE__, __LINE__);
        STATLIST_SetUnitStat(hMissile, 52, nDamage, 0);
        nDamage = STATLIST_GetUnitBaseStat(hMissile, 53, 0);
        nDamage = sub_000000014040F460(nDamage, nBonus + 100, 100, __FILE__, __LINE__);
        STATLIST_SetUnitStat(hMissile, 53, nDamage, 0);
    }
    return 1;
}
