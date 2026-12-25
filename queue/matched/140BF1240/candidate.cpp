// Creates a skill's missile at the unit, moved by an offset, towards the given point or the unit's target.
#include <cstring>

struct D2GameStrc;
struct MissileParams;
struct State_140363700;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140BFA460(void*, void*, State_140363700*);   // 0x0000000140BFA460
// iblis: differs this caller tests the result it returns in eax

// 0x0000000140BF1240
UNIT* sub_0000000140BF1240(D2GameStrc* ptGame, int nMissileId, UNIT* hUnit, int nSkillId, int nSkillLevel, int nArg6, int nOffsetX, int nOffsetY, int nTargetX, int nTargetY, int bUseAmmo)
{
    Object_14057F5D0 tParams;
    sub_000000014057F5D0(&tParams);
    memset(&tParams, 0, 152);
    tParams.n00 = 0x420;
    tParams.p08 = hUnit;
    tParams.p10 = hUnit;
    tParams.n3C = nSkillId;
    tParams.n40 = nSkillLevel;
    tParams.n68 = nArg6;
    tParams.n24 = UnitGetGameX(hUnit) + nOffsetX;
    tParams.n28 = UnitGetGameY(hUnit) + nOffsetY;
    tParams.n20 = nMissileId;
    if (nTargetX && nTargetY)
    {
        tParams.n2C = nTargetX;
        tParams.n30 = nTargetY;
    }
    else if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &tParams.n2C, &tParams.n30))
    {
        return nullptr;
    }
    if (hUnit && bUseAmmo && UnitGetType(hUnit) == 0 && sub_0000000140BFA460(ptGame, hUnit, (State_140363700*)&tParams) <= 0)
        return nullptr;
    return sub_0000000140DDB8E0(ptGame, (MissileParams*)&tParams);
}
