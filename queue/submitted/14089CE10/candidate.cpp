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
    char _unk0x44[0x2C];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void* sub_0000000140704FD0(UNIT*, int, int, int, int);   // 0x0000000140704FD0
void sub_00000001409E9CF0(void*, int);   // 0x00000001409E9CF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409F9A70(UNIT*, int);   // 0x00000001409F9A70

// 0x000000014089CE10
int sub_000000014089CE10(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    int nLocal1;
    int nLocal2;
    if (!sub_0000000140704960(pArg1, &nLocal2, &nLocal1))
        return 0;
    if (nArg7 != 0)
    {
        --nArg2;
        UNIT* pLocal3 = (UNIT*)sub_0000000140704FD0(pArg1, nArg3, nArg4, nArg5, GetUnitCastId(pArg1));
        if (pLocal3)
        {
            if (nArg8 != 0)
                sub_00000001409E9CF0(sub_00000001409F41F0(pLocal3), 0);
            sub_00000001409F9A70(pLocal3, nArg6);
        }
    }
    Object_14057F5D0 tLocal4;
    sub_000000014057F5D0(&tLocal4);
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 33;
    tLocal4.p08 = pArg1;
    tLocal4.n24 = UnitGetGameX(pArg1);
    tLocal4.n28 = UnitGetGameY(pArg1);
    tLocal4.n2C = nLocal2;
    tLocal4.n30 = nLocal1;
    tLocal4.n3C = nArg4;
    tLocal4.n40 = nArg5;
    tLocal4.n20 = nArg3;
    tLocal4.n70 = 1;
    if (nArg8 != 0)
        tLocal4.n00 |= 0x2000;
    for (int nLocal5 = 0; nLocal5 < nArg2; ++nLocal5)
    {
        tLocal4.n74 = nLocal5;
        UNIT* pLocal6 = (UNIT*)sub_000000014061AB90(&tLocal4, 0);
        if (!pLocal6)
            continue;
        if (nArg8 != 0)
            sub_00000001409E9CF0(sub_00000001409F41F0(pLocal6), 0);
        sub_00000001409F9A70(pLocal6, nArg6);
    }
    return 1;
}
