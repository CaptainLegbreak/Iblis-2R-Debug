// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "Fog/NarrowCast.h"

struct D2ItemsTxt;
struct D2SeedStrc;
struct Object_140E7D090;
struct Object_140E7D090_1;
struct UNIT;
struct Object_140E7D090_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xF];
};
struct Object_140E7D090
{
    unsigned char n00;                      // 0x00
};
struct D2ItemsTxt
{
    char _unk0x00[0x122];
    unsigned char n122;                     // 0x122
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095E860(unsigned char);   // 0x000000014095E860
void* sub_000000014095E890(unsigned char, int);   // 0x000000014095E890
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409A1B30(void*);   // 0x00000001409A1B30
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
void ITEMS_SetItemRow(UNIT*, int);   // 0x0000000140A409E0
int sub_0000000140A42290(void*);   // 0x0000000140A42290
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B1AF00(int, void*, void*, void*, int, int);   // 0x0000000140B1AF00
int sub_0000000140B1BAC0(void*, void*);   // 0x0000000140B1BAC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E79290(void*, void*);   // 0x0000000140E79290
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E7D090
int sub_0000000140E7D090(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140E7D090* pLocal2 = (Object_140E7D090*)sub_000000014095E860(nLocal1);
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 0x5D2));
    if (!pLocal2)
        return 0;
    if (!pLocal3)
        return 0;
    Object_140E7D090_1 tLocal4;
    memset(&tLocal4, 0, 10);
    long long nLocal5 = (long long)sub_00000001409A1B30(&pLocal2->n00);
    if (sub_0000000140A42290(pArg1) || pLocal3->n122)
        nLocal5 = 4;
    while (true)
    {
        int nLocal6 = sub_0000000140382210((unsigned long long)((void*)nLocal5));
        D2SeedStrc* pLocal7 = ITEMS_GetItemSeed(pArg1);
        unsigned int nLocal8 = sub_0000000140A20210(pLocal7, nLocal6);
        if (!tLocal4.an00[(unsigned long long)nLocal8])
        {
            void* pLocal9 = sub_000000014095E890(nLocal1, nLocal8);
            if (!pLocal9)
                return 0;
            if (sub_0000000140B1BAC0(pArg1, pLocal9))
            {
                ITEMS_SetItemRow(pArg1, nLocal8);
                sub_0000000140B1AF00(1, nullptr, pArg1, pLocal9, 0, 0);
                sub_0000000140E79290(pArg1, pArg2);
                return 1;
            }
            else
            {
                tLocal4.an00[(unsigned long long)nLocal8] = 1;
                int nLocal10 = 0;
                for (long long nLocal11 = 0; (unsigned long long)nLocal11 < nLocal5; ++nLocal11)
                {
                    if (!tLocal4.an00[nLocal11])
                    {
                        nLocal10 = 1;
                        break;
                    }
                }
                if (nLocal10 != 0)
                    continue;
                else
                    break;
            }
        }
    }
    return 0;
}
