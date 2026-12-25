// Fires the skill's missiles in turn to the four sides, each with its number.
#include <cstring>

struct D2GameStrc;
struct MissileParams;
struct Object_14057F5D0;
struct UNIT;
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
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x2C];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};
struct D2OffsetTableStrc
{
    int anOffset[2][4];                     // 0x00
};
extern const D2OffsetTableStrc gtTowerOffsets;   // 0x0000000145D70490

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140E74580
int sub_0000000140E74580(D2GameStrc* ptGame, UNIT* hUnit, int nMissile, int nCount, int nSkillId, int nSkillLevel)
{
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 3;
    tMissile.p08 = hUnit;
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n20 = nMissile;
    tMissile.n70 = 1;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &tMissile.n24, &tMissile.n28))
        return 0;
    for (int i = 0; i < nCount; ++i)
    {
        const int* pnOffsetX = gtTowerOffsets.anOffset[0];
        tMissile.nDX = pnOffsetX[i % 4];
        const int* pnOffsetY = gtTowerOffsets.anOffset[1];
        tMissile.nDY = pnOffsetY[i % 4];
        tMissile.n74 = i;
        MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    }
    return 1;
}
