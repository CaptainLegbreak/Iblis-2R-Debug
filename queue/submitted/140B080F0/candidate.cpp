// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140B080F0;
struct Object_140B080F0_1;
struct Object_140B080F0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1C];
    int n2C;                                // 0x2C
    char _unk0x30[0x4];
    int n34;                                // 0x34
};
struct Object_140B080F0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
void sub_0000000140B07EC0(int*, int*);   // 0x0000000140B07EC0
int sub_0000000140B09040(void*);   // 0x0000000140B09040

// 0x0000000140B080F0
int sub_0000000140B080F0(Object_140B080F0_1* pArg1, Object_140B080F0* pArg2)
{
    if (pArg2->n18 == 0)
        return 0;
    sub_0000000140B09040(pArg2);
    if (pArg2->n18 == 0)
        return 0;
    int nLocal1 = pArg2->n10;
    int nLocal2 = pArg2->n14;
    if (nLocal1 == 0 && nLocal2 == 0)
        return 0;
    int nCurrX = (pArg2->n00 << 16) + 0x8000;
    int nCurrY = (pArg2->n02 << 16) + 0x8000;
    int nLocal3 = (pArg2->n04 << 16) + 0x8000;
    int nLocal4 = (pArg2->n06 << 16) + 0x8000;
    sub_0000000140B07EC0(&nLocal1, &nLocal2);
    int nLocal5 = sub_000000014041DF40(nLocal1) > sub_000000014041DF40(nLocal2) ? sub_000000014041DF40(nLocal1) : sub_000000014041DF40(nLocal2);
    void* pLocal6 = pArg1->p08;
    int nLocal7 = pArg1->n2C;
    int nLocal8 = pArg1->n34;
    while (sub_000000014041DF40(nLocal3 - nCurrX) >= nLocal5 || sub_000000014041DF40(nLocal4 - nCurrY) >= nLocal5)
    {
        int nLocal9 = nCurrX + nLocal1;
        int nLocal10 = nCurrY + nLocal2;
        if (((unsigned short)(nCurrX >> 16) != (unsigned short)(nLocal9 >> 16) || (unsigned short)(nCurrY >> 16) != (unsigned short)(nLocal10 >> 16)) && (unsigned short)sub_0000000140A355A0(pLocal6, (unsigned short)(nLocal9 >> 16), (unsigned short)(nLocal10 >> 16), nLocal7, nLocal8))
            return 0;
        nCurrX = nLocal9;
        nCurrY = nLocal10;
    }
#line 548 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(nCurrX != 0x80008000);
#line 549 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT(nCurrY != 0x80008000);
    return 1;
}
