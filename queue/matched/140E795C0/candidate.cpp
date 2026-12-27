// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2ItemsTxt;
struct Object_140E795C0;
struct Object_140E795C0_1;
struct UNIT;
struct Object_140E795C0_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_140E795C0
{
    unsigned char n00;                      // 0x00
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095EE10(unsigned char);   // 0x000000014095EE10
void* sub_0000000140999440(void*);   // 0x0000000140999440
void* sub_00000001409A1AF0(void*);   // 0x00000001409A1AF0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140E795C0
int sub_0000000140E795C0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140E795C0* pLocal2 = (Object_140E795C0*)sub_000000014095EE10(nLocal1);
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 0x4B1));
    if (!pLocal2)
        return -1;
    long long nLocal4 = (long long)sub_00000001409A1AF0(&pLocal2->n00);
    if (!pLocal3)
        return sub_0000000140382210((unsigned long long)(sub_00000001409A1AF0(&pLocal2->n00)));
    Object_140E795C0_1* pLocal5 = (Object_140E795C0_1*)sub_0000000140999440(&pLocal2->n00);
    for (long long nLocal6 = 0; (unsigned long long)nLocal6 < (unsigned long long)sub_00000001409A1AF0(&pLocal2->n00); ++nLocal6)
    {
        Object_140E795C0_1* pLocal7 = &pLocal5[nLocal6];
        if (nArg2 != 0)
        {
            if (pLocal3->n80 == pLocal7->n18)
            {
                nLocal4 = nLocal6;
                break;
            }
        }
        else if (pLocal3->n80 == pLocal7->n1C)
        {
            nLocal4 = nLocal6;
            break;
        }
    }
    return sub_0000000140382210((unsigned long long)((void*)nLocal4));
}
