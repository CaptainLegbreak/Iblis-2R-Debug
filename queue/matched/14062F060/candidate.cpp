// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_14057F5D0;
struct ROOM;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
void sub_0000000140AF1740(UNIT*, int);   // 0x0000000140AF1740

// 0x000000014062F060
void sub_000000014062F060(UNIT* pArg1, int nArg2, int nArg3)
{
    if ((unsigned short)sub_0000000140A355A0(UnitGetRoom(pArg1), nArg2, nArg3, 3, 1))
        return;
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg1);
    Object_14057F5D0 tLocal2;
    sub_000000014057F5D0(&tLocal2);
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 0x2001;
    tLocal2.p08 = sub_000000014039A770(pArg1);
    tLocal2.n20 = sub_0000000140491090((D2SeedStrc*)pLocal1, 3) + 635;
    tLocal2.n3C = sub_0000000140AF0260(pArg1);
    tLocal2.n40 = sub_0000000140AF0030(pArg1);
    tLocal2.n68 = GetUnitCastId(pArg1);
    tLocal2.n24 = nArg2;
    tLocal2.n28 = nArg3;
    UNIT* pLocal3 = (UNIT*)sub_000000014061AB90(&tLocal2, 0);
    if (pLocal3)
    {
        GFXUTIL_SetMotionVectorA(pLocal3, 0, 0, 250);
        sub_00000001405F1270(pLocal3, 0, 0, -10, 1);
        sub_0000000140AF0330(pLocal3, 25);
        sub_0000000140AF0560(pLocal3, 25);
        sub_0000000140AF1740(pLocal3, 128);
    }
}
