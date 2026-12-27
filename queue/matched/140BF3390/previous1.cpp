// Creates the 64 missiles of a nova around a unit.
#include <cstring>

struct D2GameStrc;
struct MissileParams;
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
extern const int g_0000000145D188F0[];   // 0x0000000145D188F0
extern const int g_0000000145D18A30[];   // 0x0000000145D18A30

// 0x0000000140BF3390
void sub_0000000140BF3390(D2GameStrc* ptGame, UNIT* hOwner, UNIT* hOrigin, int nMissileId, int nSkillId, int nSkillLevel, int nArg7, int nRange)
{
    Object_14057F5D0 tParams;
    sub_000000014057F5D0(&tParams);
    memset(&tParams, 0, 152);
    tParams.n00 = 3;
    tParams.n24 = UnitGetGameX(hOrigin);
    tParams.n28 = UnitGetGameY(hOrigin);
    tParams.p08 = hOwner;
    tParams.n20 = nMissileId;
    tParams.n3C = nSkillId;
    tParams.n40 = nSkillLevel;
    tParams.n68 = nArg7;
    if (nRange)
    {
        tParams.n00 |= 4;
        tParams.n38 = nRange;
    }
    for (int i = 0; i < 64; ++i)
    {
        tParams.n2C = g_0000000145D188F0[i];
        tParams.n30 = g_0000000145D18A30[i];
        sub_0000000140DDB8E0(ptGame, (MissileParams*)&tParams);
    }
}
