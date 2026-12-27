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
    char _unk0x2C[0xC];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_0000000140709F30(void*, void*);   // 0x0000000140709F30
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140704C80
void sub_0000000140704C80(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 3;
    tLocal1.n24 = UnitGetGameX(pArg2);
    tLocal1.n28 = UnitGetGameY(pArg2);
    tLocal1.p08 = pArg1;
    tLocal1.n20 = nArg3;
    tLocal1.n3C = nArg5;
    tLocal1.n40 = nArg6;
    tLocal1.n68 = nArg7;
    if (nArg8 != 0)
    {
        tLocal1.n00 |= 4;
        tLocal1.n38 = nArg8;
    }
    if (nArg4 == -1)
    {
        sub_0000000140709F30(&tLocal1, nullptr);
        return;
    }
    Object_14057F5D0 tLocal2;
    sub_000000014057F5D0(&tLocal2);
    memcpy(&tLocal2, (const void*)(&tLocal1), 152);
    tLocal2.n20 = nArg4;
    sub_0000000140709F30(&tLocal1, &tLocal2);
}
