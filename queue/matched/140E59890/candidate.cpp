// Creates several numbered missiles from the unit towards its target, the first one a plain one when asked to.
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
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x2C];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};

UNIT* sub_0000000140BF0E50(D2GameStrc*, int, UNIT*, int, int, int, int, int, int, int, int);   // 0x0000000140BF0E50
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140E59890
int sub_0000000140E59890(D2GameStrc* ptGame, UNIT* hUnit, int nCount, int nMissileId, int nSkillId, int nSkillLevel, int bPlainFirst)
{
    if (bPlainFirst)
    {
        sub_0000000140BF0E50(ptGame, nMissileId, hUnit, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0, 0, 0, 0, 0);
        --nCount;
        if (nCount <= 0)
            return 1;
    }
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 0x21;
    tMissile.p08 = hUnit;
    tMissile.n24 = UnitGetGameX(hUnit);
    tMissile.n28 = UnitGetGameY(hUnit);
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n20 = nMissileId;
    tMissile.n70 = 1;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &tMissile.nDX, &tMissile.nDY))
        return 1;
    for (int i = 0; i < nCount; ++i)
    {
        tMissile.n74 = i;
        sub_0000000140DDB8E0(ptGame, (MissileParams*)&tMissile);
    }
    return 1;
}
