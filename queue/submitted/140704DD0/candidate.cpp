// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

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
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

extern int g_0000000145C7D720[];   // 0x0000000145C7D720
extern int g_0000000145C7D860[];   // 0x0000000145C7D860
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140702F50(int);   // 0x0000000140702F50
bool sub_000000014070BF50(int);   // 0x000000014070BF50

// 0x0000000140704DD0
void sub_0000000140704DD0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    sub_00000001403361E0(&tLocal1, (void*)152);
    tLocal1.n00 = 3;
    tLocal1.n24 = UnitGetGameX(pArg2);
    tLocal1.n28 = UnitGetGameY(pArg2);
    tLocal1.p08 = pArg1;
    tLocal1.n20 = nArg4;
    tLocal1.n3C = nArg5;
    tLocal1.n40 = nArg6;
    tLocal1.n68 = nArg7;
    if (nArg8 != 0)
    {
        tLocal1.n00 |= 4;
        tLocal1.n38 = nArg8;
    }
    int nLocal2 = 64;
    if (!sub_000000014070BF50(nArg3))
        nArg3 = sub_0000000140702F50(nArg3);
    nArg3 = (nArg3 > 1 ? nArg3 : 1) < nLocal2 ? nArg3 > 1 ? nArg3 : 1 : nLocal2;
    int nLocal3 = nLocal2 / nArg3;
    for (int nLocal4 = 0; nLocal4 < nLocal2; nLocal4 += nLocal3)
    {
        tLocal1.n2C = g_0000000145C7D720[nLocal4];
        tLocal1.n30 = g_0000000145C7D860[nLocal4];
        if (tLocal1.n20 == 176)
            tLocal1.n00 ^= 0x4000;
        sub_000000014061AB90(&tLocal1, nLocal4);
    }
}
