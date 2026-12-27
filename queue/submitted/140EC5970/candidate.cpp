// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EC5970;
struct Object_140EC5970_1;
struct UNIT;
struct Object_140EC5970_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
};
struct Object_140EC5970
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EC5970_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC8C20(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140CC8C20
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EC5970
void sub_0000000140EC5970(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC5970* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC5970_1* pLocal4 = pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal5])
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
        else if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal5])
            sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 2, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5]);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC8C20(pArg1, pArg2, pLocal2, 8, 1);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal2, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal4->an9C[(unsigned long long)(unsigned int)nLocal5]);
}
