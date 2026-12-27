// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct MissileParams;
struct Object_14057F5D0;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0xC];
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};

extern int g_0000000145D2F4E0[];   // 0x0000000145D2F4E0
extern int g_0000000145D2F4F8[];   // 0x0000000145D2F4F8
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int GameGetNextCastId(void*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140CB1D60
void sub_0000000140CB1D60(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 33;
    tLocal1.p08 = pArg2;
    tLocal1.n24 = UnitGetGameX(pArg2);
    tLocal1.n28 = UnitGetGameY(pArg2);
    tLocal1.n40 = StatsGetCurrentStat(pArg2, 12, 0);
    tLocal1.n68 = GameGetNextCastId(pArg1);
    tLocal1.n20 = 225;
    tLocal1.n70 = 1;
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        int nLocal3 = UnitGetGameX(pArg2);
        int nLocal4 = UnitGetGameY(pArg2);
        nLocal3 += g_0000000145D2F4E0[nLocal2];
        nLocal4 += g_0000000145D2F4F8[nLocal2];
        for (int nLocal5 = 0; nLocal5 < 2; ++nLocal5)
        {
            tLocal1.n74 = nLocal5;
            tLocal1.n2C = nLocal3;
            tLocal1.n30 = nLocal4;
            MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal1));
        }
    }
}
