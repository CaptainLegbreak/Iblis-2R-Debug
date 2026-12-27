// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2ItemsTxt;
struct Object_140652590;
struct Object_140652590_1;
struct UNIT;
struct Object_140652590_1
{
    char _unk0x00[0x86];
    short n86;                              // 0x86
    char _unk0x88[0xC];
    unsigned char n94;                      // 0x94
};
struct Object_140652590
{
    char _unk0x00[0x88];
    short n88;                              // 0x88
    char _unk0x8A[0xA];
    unsigned char n94;                      // 0x94
};
struct D2ItemsTxt
{
    char _unk0x00[0x134];
    short n134;                             // 0x134
    char _unk0x136[0x2];
    unsigned char n138;                     // 0x138
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920

// 0x0000000140652590
int sub_0000000140652590(UNIT* pArg1, int* pArg2)
{
    int nLocal1 = 0;
    if (pArg2)
        *pArg2 = 12;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 667));
    if (pLocal3 && pLocal3->n134 > 0)
    {
        if (pArg2 && pLocal3->n138 > 0)
            *pArg2 = pLocal3->n138;
        nLocal1 = pLocal3->n134;
    }
    if (sub_0000000140A3F7E0(pArg1) == 7)
    {
        int nLocal4;
        if ((nLocal4 = sub_0000000140A40920(pArg1)) >= 0)
        {
            Object_140652590* pLocal5 = (Object_140652590*)((void*)sub_000000014040F100(nLocal2, sub_0000000140A40920(pArg1)));
            if (pLocal5 && pLocal5->n88 > 0)
            {
                if (pArg2 && pLocal5->n94 > 0)
                    *pArg2 = pLocal5->n94;
                nLocal1 = pLocal5->n88;
            }
        }
    }
    else if (sub_0000000140A3F7E0(pArg1) == 5)
    {
        Object_140652590_1* pLocal6 = (Object_140652590_1*)((void*)sub_000000014040F000(nLocal2, sub_0000000140A40920(pArg1)));
        if (pLocal6 && pLocal6->n86 > 0)
        {
            if (pArg2 && pLocal6->n94 > 0)
                *pArg2 = pLocal6->n94;
            nLocal1 = pLocal6->n86;
        }
    }
    return nLocal1;
}
