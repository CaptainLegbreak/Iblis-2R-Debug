// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2RareAffixTable;
struct D2SeedStrc;
struct Object_140B1B990;
struct Object_140E79E40;
struct Object_140E7BB70;
struct UNIT;
struct Object_140E7BB70
{
    char _unk0x00[0x48];
};
struct Object_140E79E40
{
    char _unk0x00[0x2000];
};
struct D2RareAffixTable
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    Object_140B1B990* p18;                  // 0x18
    Object_140B1B990* p20;                  // 0x20
};
struct Object_140B1B990
{
    char _unk0x00[0x48];
};

D2RareAffixTable const* DATATBLS_GetRareAffixTable(unsigned char);   // 0x000000014095E7B0
void* sub_0000000140999580(void*);   // 0x0000000140999580
void* sub_00000001409A1BD0(void*);   // 0x00000001409A1BD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
int sub_0000000140B1B990(UNIT*, Object_140B1B990*);   // 0x0000000140B1B990
int sub_0000000140C16730(void*, int, int);   // 0x0000000140C16730
int sub_0000000140E79DE0(void*, void*, int, int);   // 0x0000000140E79DE0
unsigned long long sub_0000000140E79E40(Object_140E79E40*, int, int);   // 0x0000000140E79E40
// iblis: differs eight bytes of the result are used here

// 0x0000000140E7BB70
int sub_0000000140E7BB70(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2RareAffixTable* pLocal2 = (D2RareAffixTable*)DATATBLS_GetRareAffixTable(nLocal1);
    Object_140B1B990* pLocal3 = nArg2 != 0 ? pLocal2->p20 : pLocal2->p18;
    if (!pLocal2)
        return 0;
    if (!pLocal3)
        return 0;
    long long nLocal4 = pLocal3 - (Object_140B1B990*)sub_0000000140999580(&pLocal2->n00);
    unsigned long long nLocal5 = 0;
    if (nArg2 != 0)
    {
        Object_140E7BB70* pLocal6 = (Object_140E7BB70*)sub_0000000140999580(&pLocal2->n00);
        nLocal5 = ((long long)(&pLocal6[(long long)sub_00000001409A1BD0(pLocal2)]) - (long long)pLocal2->p20) / 72;
    }
    else
        nLocal5 = pLocal2->p20 - pLocal2->p18;
    int nLocal7 = 0;
    Object_140E79E40 tLocal9;
    for (unsigned long long nLocal8 = 0; nLocal8 < nLocal5; ++nLocal8)
    {
        Object_140B1B990* pLocal10 = &pLocal3[nLocal8];
        if (!sub_0000000140B1B990(pArg1, pLocal10))
            continue;
        else
            nLocal7 = sub_0000000140E79DE0(&tLocal9, pLocal10, sub_0000000140382210((unsigned long long)((void*)(nLocal8 + nLocal4))), nLocal7);
    }
    if (nLocal7 == 0)
        return 0;
    int nLocal11 = sub_0000000140C16730(ITEMS_GetItemSeed(pArg1), 0, nLocal7);
    int* pLocal12 = (int*)sub_0000000140E79E40(&tLocal9, nLocal11, nLocal7);
    if (!pLocal12)
        return 0;
    return *pLocal12 + 1;
}
