// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EBA020;
struct Object_140EBA020_1;
struct UNIT;
struct Object_140EBA020_1
{
    char _unk0x00[0x9C];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
};
struct Object_140EBA020
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EBA020_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC8BA0(void*, void*, void*, unsigned short);   // 0x0000000140CC8BA0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00

// 0x0000000140EBA020
void sub_0000000140EBA020(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBA020* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EBA020_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
        {
            if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5])
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
            else
                sub_0000000140CC9740(pArg1, pArg2, 5, pLocal2);
            return;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5])
            sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 4, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 15);
        return;
    }
    int nLocal6 = sub_00000001409F8B50(pArg2);
    if (nLocal6 < 40)
        nLocal6 = 40;
    if (nLocal6 > 100)
        nLocal6 = 100;
    sub_0000000140CC9B00(pArg2, 0, 100 - nLocal6, 0);
    sub_0000000140CC8BA0(pArg1, pArg2, pLocal2, 7);
}
