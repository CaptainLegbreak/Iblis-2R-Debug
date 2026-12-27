// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2SeedStrc;
struct Object_140B1B7D0;
struct Object_140E79E40;
struct UNIT;
struct Object_140E7ABE0;
struct Object_140E7ABE0_1;
struct Object_140E7ABE0_2;
struct Object_140E7ABE0_3;
struct Object_140E7ABE0_4;
struct Object_140E7ABE0_5;
struct Object_140E7ABE0_6;
struct Object_140E7ABE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_140E7ABE0_1
{
    int _unk0x00[35];
};
struct Object_140E7ABE0_2
{
    char _unk0x00[0x22];
    unsigned short n22;                 // 0x22
    char _unk0x24[0x30];
    unsigned char n54;                  // 0x54
    char _unk0x55[0x3];
    int n58;                            // 0x58
};
struct Object_140E7ABE0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140E7ABE0_5
{
    long long _unk0x00[2];
};
struct Object_140E7ABE0_4
{
    Object_140E7ABE0_5 a00[512];
};
struct Object_140E7ABE0_6
{
    int n00;                            // 0x00
};

void* sub_000000014068A280(void*);   // 0x000000014068A280
void* sub_000000014095E160(unsigned char);   // 0x000000014095E160
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
int sub_0000000140A407B0(UNIT*);   // 0x0000000140A407B0
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
void sub_0000000140B1AF00(int, void*, void*, void*, int, int);   // 0x0000000140B1AF00
int sub_0000000140B1B7D0(UNIT*, Object_140B1B7D0*);   // 0x0000000140B1B7D0
int sub_0000000140C16730(void*, int, int);   // 0x0000000140C16730
int sub_0000000140E79DE0(void*, void*, int, int);   // 0x0000000140E79DE0
void* sub_0000000140E79E40(Object_140E79E40*, int, int);   // 0x0000000140E79E40
// iblis: differs the caller takes 8 bytes

// 0x0000000140E7ABE0
int ITEMS_RollMagicAffixesOld(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_140E7ABE0* pLocal2 = (Object_140E7ABE0*)sub_000000014095E160(UnitGetGameVersion((UNIT const*)pArg1));
    unsigned long long nLocal3 = 0;
    if (!pLocal2)
    {
        return 0;
    }
    void* pLocal4;
    if (nArg5)
    {
        pLocal4 = pLocal2->p20;
        nLocal3 = (long long)((char*)pLocal2->p28 - (char*)pLocal2->p20) / 140;
    }
    else
    {
        pLocal4 = pLocal2->p18;
        nLocal3 = (long long)((char*)pLocal2->p20 - (char*)pLocal2->p18) / 140;
    }
    if (!pLocal4)
    {
        return 0;
    }
    void* pLocal5 = (void*)((long long)((char*)pLocal4 - (char*)sub_000000014068A280(&pLocal2->n00)) / 140);
    int nLocal1 = -1;
    int nLocal6 = 0;
    int nLocal7 = sub_0000000140C16730(ITEMS_GetItemSeed((UNIT*)pArg1), 0, 2);
    unsigned short nLocal8 = sub_0000000140A4A770((UNIT*)pArg1);
    if (nLocal7 || nArg3)
    {
        int nLocal9 = sub_0000000140A407B0((UNIT*)pArg1) + 2;
        nLocal9 = (nLocal9 > 1 ? nLocal9 : 1) < 99 ? (nLocal9 > 1 ? nLocal9 : 1) : 99;
        unsigned long long nLocal10 = 0;
        Object_140E7ABE0_4 tLocal12;
        for (; nLocal10 < nLocal3; ++nLocal10)
        {
            Object_140E7ABE0_2* pLocal11 = (Object_140E7ABE0_2*)(&((Object_140E7ABE0_1*)pLocal4)[nLocal10]);
            if (nArg2 && !pLocal11->n54)
            {
                continue;
            }
            if (pLocal11->n22 >= 100 && nLocal8 < 100)
            {
                continue;
            }
            if (pLocal11->n58 > nLocal9)
            {
                continue;
            }
            if (!sub_0000000140B1B7D0((UNIT*)pArg1, (Object_140B1B7D0*)pLocal11))
            {
                continue;
            }
            nLocal6 = sub_0000000140E79DE0(&tLocal12, pLocal11, sub_0000000140382210((unsigned long long)((void*)(nLocal10 + (long long)pLocal5))), nLocal6);
        }
        if (nLocal6 <= 0)
        {
            return 0;
        }
        int nLocal13 = sub_0000000140C16730(ITEMS_GetItemSeed((UNIT*)pArg1), 0, nLocal6);
        Object_140E7ABE0_3* pLocal14 = (Object_140E7ABE0_3*)sub_0000000140E79E40((Object_140E79E40*)(&tLocal12), nLocal13, nLocal6);
        if (!pLocal14)
        {
            return 0;
        }
        nLocal1 = pLocal14->n00;
        if (nArg6 > 0)
        {
            nArg6 += sub_0000000140382210((unsigned long long)pLocal5);
        }
        if (nArg6 > 0)
        {
            int nLocal15 = 0;
            int nLocal16 = 0;
            for (; nLocal16 < nLocal6; ++nLocal16)
            {
                Object_140E7ABE0_6* pLocal17 = (Object_140E7ABE0_6*)(&tLocal12.a00[nLocal16]);
                if (pLocal17->n00 == nArg6 - 1)
                {
                    nLocal1 = pLocal17->n00;
                    nLocal15 = 1;
                    pLocal14 = (Object_140E7ABE0_3*)pLocal17;
                    break;
                }
            }
            if (!nLocal15)
            {
                nLocal1 = -1;
            }
        }
        if (nArg4)
        {
            sub_0000000140B1AF00(0, 0, pArg1, pLocal14->p08, 0, 0);
        }
    }
    return nLocal1 + 1;
}
