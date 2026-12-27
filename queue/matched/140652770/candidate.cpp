// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2ItemsTxt;
struct Object_140652770;
struct Object_140652770_1;
struct UNIT;
struct Object_140652770_1
{
    char _unk0x00[0x86];
    short n86;                              // 0x86
    short n88;                              // 0x88
};
struct Object_140652770
{
    char _unk0x00[0x88];
    short n88;                              // 0x88
    short n8A;                              // 0x8A
};
struct D2ItemsTxt
{
    char _unk0x00[0x134];
    short n134;                             // 0x134
    short n136;                             // 0x136
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920

// 0x0000000140652770
int sub_0000000140652770(UNIT* pArg1)
{
    int nLocal1 = 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 719));
    if (pLocal3 && pLocal3->n134 > 0)
        nLocal1 = pLocal3->n136;
    if (sub_0000000140A3F7E0(pArg1) == 7)
    {
        Object_140652770* pLocal4 = (Object_140652770*)((void*)sub_000000014040F100(nLocal2, sub_0000000140A40920(pArg1)));
        if (pLocal4 && pLocal4->n88 > 0)
            nLocal1 = pLocal4->n8A;
    }
    else if (sub_0000000140A3F7E0(pArg1) == 5)
    {
        Object_140652770_1* pLocal5 = (Object_140652770_1*)((void*)sub_000000014040F000(nLocal2, sub_0000000140A40920(pArg1)));
        if (pLocal5 && pLocal5->n86 > 0)
            nLocal1 = pLocal5->n88;
    }
    return nLocal1;
}
