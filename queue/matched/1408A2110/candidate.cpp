// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct Object_14057F5D0;
struct Object_1408A2110;
struct UNIT;
struct Object_1408A2110
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};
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
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001408A2110
void sub_00000001408A2110(void* pArg1, UNIT* pArg2, Object_1408A2110* pArg3)
{
    if (!pArg2 || !pArg3)
        return;
    Object_1408A2110* pLocal1 = pArg3;
    int nLocal2 = UnitGetGameX(pArg2);
    int nLocal3 = UnitGetGameY(pArg2);
    Object_14057F5D0 tLocal4;
    sub_000000014057F5D0(&tLocal4);
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 0x421;
    tLocal4.p08 = pArg1;
    tLocal4.p10 = pLocal1->p00;
    tLocal4.n24 = pLocal1->n08;
    tLocal4.n28 = pLocal1->n0C;
    tLocal4.n2C = nLocal2;
    tLocal4.n30 = nLocal3;
    tLocal4.n3C = pLocal1->n14;
    tLocal4.n40 = pLocal1->n10;
    tLocal4.n20 = pLocal1->n18;
    sub_000000014061AB90(&tLocal4, 0);
}
