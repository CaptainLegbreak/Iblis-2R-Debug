// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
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
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8B00(void*, unsigned char);   // 0x00000001409E8B00
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
bool sub_00000001409FBDE0(void*, int, int);   // 0x00000001409FBDE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014089B320
int sub_000000014089B320(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1;
    int nLocal2;
    if (!sub_0000000140704960(pArg1, &nLocal1, &nLocal2))
        return 0;
    int nLocal3 = nLocal1 - UnitGetGameX(pArg1);
    int nLocal4 = nLocal2 - UnitGetGameY(pArg1);
    int nLocal5 = sub_00000001409A27E0(pArg1, nLocal1, nLocal2);
    nLocal5 = nLocal5 > 1 ? nLocal5 : 1;
    int nLocal6 = UnitGetGameX(pArg1) + (nLocal3 << 1) / nLocal5;
    int nLocal7 = UnitGetGameY(pArg1) + (nLocal4 << 1) / nLocal5;
    Object_14057F5D0 tLocal8;
    sub_000000014057F5D0(&tLocal8);
    memset(&tLocal8, 0, 152);
    tLocal8.n00 = 3;
    tLocal8.n20 = nArg4;
    tLocal8.p08 = pArg1;
    tLocal8.n3C = nArg2;
    tLocal8.n40 = nArg3;
    tLocal8.n24 = nLocal6;
    tLocal8.n28 = nLocal7;
    tLocal8.n2C = nLocal3 * 5;
    tLocal8.n30 = nLocal4 * 5;
    UNIT* pLocal9 = (UNIT*)sub_000000014061AB90(&tLocal8, 0);
    if (!pLocal9)
        return 0;
    sub_00000001409E8B00(sub_00000001409F41F0(pLocal9), sub_00000001409FBDE0(pArg1, nLocal1, nLocal2));
    return 1;
}
