// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct Object_14057F5D0;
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
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x18];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140AF1AE0(void*);   // 0x0000000140AF1AE0
void sub_0000000140AF1B20(void*, int);   // 0x0000000140AF1B20

// 0x000000014062D6A0
int sub_000000014062D6A0(UNIT* pArg1, void* pArg2)
{
    if (pArg2)
        return 0;
    UNIT* pLocal1 = (UNIT*)sub_000000014039C7B0(sub_0000000140AF1AE0(pArg1), 3);
    if (!pLocal1)
        return 1;
    Object_14057F5D0 tLocal2;
    sub_000000014057F5D0(&tLocal2);
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 0xA021;
    tLocal2.p08 = sub_000000014039A770(pArg1);
    tLocal2.n20 = 352;
    tLocal2.n3C = sub_0000000140AF0260(pArg1);
    tLocal2.n40 = sub_0000000140AF0030(pArg1);
    tLocal2.n68 = GetUnitCastId(pArg1);
    tLocal2.n5C = MISSILE_GetFramesLeft(pLocal1);
    tLocal2.n24 = UnitGetGameX(pArg1);
    tLocal2.n28 = UnitGetGameY(pArg1);
    tLocal2.n2C = UnitGetGameX(pLocal1);
    tLocal2.n30 = UnitGetGameY(pLocal1);
    void* pLocal3 = sub_000000014061AB90(&tLocal2, 0);
    if (pLocal3)
        sub_0000000140AF1B20(pLocal3, UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1864));
    return 1;
}
