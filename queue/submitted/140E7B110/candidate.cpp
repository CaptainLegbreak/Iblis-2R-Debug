// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ItemsTxt;
struct D2SeedStrc;
struct Object_140B1B7D0;
struct Object_140E79E40;
struct Object_140E7B110;
struct Object_140E7B110_1;
struct Object_140E7B110_2;
struct UNIT;
struct Object_140E7B110_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140B1B7D0* p08;                  // 0x08
};
struct Object_140E7B110_1
{
    char _unk0x00[0x8C];
};
struct Object_140E7B110
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    Object_140B1B7D0* p18;                  // 0x18
    Object_140B1B7D0* p20;                  // 0x20
    Object_140B1B7D0* p28;                  // 0x28
};
struct Object_140E79E40
{
    char _unk0x00[0x2000];
};
struct Object_140B1B7D0
{
    char _unk0x00[0x22];
    unsigned short n22;                     // 0x22
    char _unk0x24[0x30];
    unsigned char n54;                      // 0x54
    char _unk0x55[0x3];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    unsigned char n64;                      // 0x64
    char _unk0x65[0x1];
    unsigned char n66;                      // 0x66
    char _unk0x67[0x1B];
    unsigned char n82;                      // 0x82
    char _unk0x83[0x9];
};
struct D2ItemsTxt
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_000000014068A280(void*);   // 0x000000014068A280
void* sub_000000014068C090(void*);   // 0x000000014068C090
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095E160(unsigned char);   // 0x000000014095E160
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A407B0(UNIT*);   // 0x0000000140A407B0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140A41670(UNIT*);   // 0x0000000140A41670
bool sub_0000000140A42740(UNIT*);   // 0x0000000140A42740
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
void sub_0000000140B1AF00(int, void*, void*, void*, int, int);   // 0x0000000140B1AF00
int sub_0000000140B1B7D0(UNIT*, Object_140B1B7D0*);   // 0x0000000140B1B7D0
int sub_0000000140C16730(void*, int, int);   // 0x0000000140C16730
int sub_0000000140E79DE0(void*, void*, int, int);   // 0x0000000140E79DE0
unsigned long long sub_0000000140E79E40(Object_140E79E40*, int, int);   // 0x0000000140E79E40
// iblis: differs eight bytes of the result are used here
int sub_0000000140E7B020(UNIT*, int);   // 0x0000000140E7B020

// 0x0000000140E7B110
unsigned short sub_0000000140E7B110(UNIT* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140E7B110* pLocal2 = (Object_140E7B110*)sub_000000014095E160(nLocal1);
    unsigned long long nLocal3 = 0;
    if (!pLocal2)
        return 0;
    Object_140B1B7D0* pLocal4;
    if (*(int*)&pArg7 != 0)
    {
        pLocal4 = pLocal2->p28;
        nLocal3 = ((long long)(&((Object_140E7B110_1*)sub_000000014068A280(&pLocal2->n00))[(long long)sub_000000014068C090(pLocal2)]) - (long long)pLocal2->p28) / 140;
    }
    else if (*(int*)&pArg5 != 0)
    {
        pLocal4 = pLocal2->p20;
        nLocal3 = pLocal2->p28 - pLocal2->p20;
    }
    else
    {
        pLocal4 = pLocal2->p18;
        nLocal3 = pLocal2->p20 - pLocal2->p18;
    }
    if (!pLocal4)
        return 0;
    long long nLocal5 = pLocal4 - (Object_140B1B7D0*)sub_000000014068A280(&pLocal2->n00);
    int nLocal6 = -1;
    int nLocal7 = 0;
    int nLocal8 = sub_0000000140C16730(ITEMS_GetItemSeed(pArg1), 0, 2);
    unsigned short nLocal9 = sub_0000000140A4A770(pArg1);
    int nLocal10 = 0;
    int nLocal11 = sub_0000000140A42740(pArg1);
    if (nLocal8 != 0 || nArg3 != 0)
    {
        int nLocal12 = 0;
        Object_140B1B7D0* pLocal13 = nullptr;
        int nLocal14 = sub_0000000140A407B0(pArg1);
        D2ItemsTxt* ptStats = DATATBLS_GetItemsTxtRecord(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 520));
#line 521 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp"
        D2_ASSERT(ptStats);
        if (!ptStats)
            return 0;
        nLocal14 = nLocal14 > nLocal11 ? nLocal14 : nLocal11;
        nLocal12 = ptStats->n150;
        if (nLocal12 != 0)
            nLocal14 += nLocal12;
        else
        {
            int nLocal15 = 99 - nLocal11 / 2;
            if (nLocal14 < nLocal15)
                nLocal14 -= nLocal11 / 2;
            else
                nLocal14 = nLocal15 - nLocal11 / 2 + (nLocal14 - nLocal15) * 2;
        }
        nLocal14 = (nLocal14 > 1 ? nLocal14 : 1) < 99 ? nLocal14 > 1 ? nLocal14 : 1 : 99;
        unsigned long long nLocal16 = 0;
        Object_140E79E40 tLocal17;
        for (; nLocal16 < nLocal3; ++nLocal16)
        {
            Object_140B1B7D0* pLocal18 = &pLocal4[nLocal16];
            if (nArg2 != 0 && !pLocal18->n54)
                continue;
            if (pLocal18->n22 >= 100 && nLocal9 < 100)
                continue;
            int nLocal19 = *(int*)&pArg6 > 0 && (long long)(*(int*)&pArg6 - 1) == nLocal16 ? 1 : 0;
            if (nLocal19 == 0)
            {
                if (pLocal18->n58 > nLocal14)
                    continue;
                if (pLocal18->n60 != 0 && pLocal18->n60 < nLocal14)
                    continue;
            }
            if (!pLocal18->n64)
            {
                int nLocal20 = sub_0000000140A3F7E0(pArg1);
                if (nLocal20 != 6 && nLocal20 != 8 && nLocal20 != 9)
                {
                }
                else
                    continue;
            }
            if (!sub_0000000140B1B7D0(pArg1, pLocal18))
                continue;
            if (*(int*)&pArg7 != 0 && *(int*)&pArg7 != pLocal18->n5C)
                continue;
            if (!pLocal18->n82)
                continue;
            if (pLocal18->n66 != 255 && sub_0000000140A41670(pArg1) != 8 && pLocal18->n66 != sub_0000000140A41670(pArg1))
                continue;
            if (sub_0000000140E7B020(pArg1, pLocal18->n5C))
                continue;
            if (nLocal19 != 0)
            {
                nLocal6 = sub_0000000140382210((void*)(nLocal16 + nLocal5));
                pLocal13 = pLocal18;
                break;
            }
            nLocal7 = sub_0000000140E79DE0(&tLocal17, pLocal18, sub_0000000140382210((void*)(nLocal16 + nLocal5)), nLocal7);
            if (nLocal12 != 0)
                nLocal10 += pLocal18->n82 * pLocal18->n58;
            else
                nLocal10 += pLocal18->n82;
        }
        if (nLocal6 < 0)
        {
            if (nLocal7 <= 0)
                return 0;
            int nLocal21 = sub_0000000140C16730(ITEMS_GetItemSeed(pArg1), 0, nLocal10 + 1);
            Object_140E7B110_2* pLocal22 = nullptr;
            nLocal16 = 0;
            for (; nLocal16 < (long long)nLocal7; ++nLocal16)
            {
                pLocal22 = (Object_140E7B110_2*)sub_0000000140E79E40(&tLocal17, sub_0000000140382210((void*)nLocal16), nLocal7);
                if (!pLocal22)
                    return 0;
                Object_140B1B7D0* pLocal23 = pLocal22->p08;
                if (nLocal12 != 0)
                    nLocal21 -= pLocal23->n82 * pLocal23->n58;
                else
                    nLocal21 -= pLocal23->n82;
                if (nLocal21 < 0)
                    break;
            }
            if (!pLocal22)
                return 0;
            nLocal6 = pLocal22->n00;
            pLocal13 = pLocal22->p08;
        }
        if (nArg4 != 0)
            sub_0000000140B1AF00(0, nullptr, pArg1, pLocal13, 0, 0);
    }
    return nLocal6 + 1;
}
