// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140ECB6B0;
struct Object_140ECB6B0_1;
struct Object_140ECB6B0_2;
struct UNIT;
struct Object_140ECB6B0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140ECB6B0_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x4];
    short anB4[1];                          // 0xB4
    char _unk0xB6[0x4];
    short anBA[1];                          // 0xBA
    char _unk0xBC[0x108];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ECB6B0
{
    Object_140ECB6B0_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ECB6B0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
// iblis: differs the types here are placeholders, and the code is the same
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
int sub_0000000140E90660(void*);   // 0x0000000140E90660
int sub_0000000140ED5240(void*);   // 0x0000000140ED5240
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140ECB6B0
void sub_0000000140ECB6B0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECB6B0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140ECB6B0_1* pLocal5 = pArg3->p28;
    Object_140ECB6B0_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    int nLocal8 = sub_00000001409F8B50(pArg2);
    int nLocal9 = sub_0000000140ED5240(pLocal5);
    if (sub_0000000140E90660(pArg2))
    {
        pLocal6->n44 = 0;
        if (nLocal2 != 0)
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        else if (pLocal5->an1C4[0] >= 0 && nLocal1 < pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
            return;
        }
    }
    if (pLocal6->n44 == 1)
    {
        ++pLocal6->n48;
        if (nLocal8 > pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7] || sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 25 || pLocal6->n48 > pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7])
            pLocal6->n44 = 0;
        else if (nLocal1 < 14)
        {
            sub_0000000140CC9B00(pArg2, 0, nLocal9, 0);
            sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 14, 0);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 15);
        return;
    }
    if (!AIGENERAL_GetMinionOwner(pArg2) && nLocal8 < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
    {
        pLocal6->n44 = 1;
        pLocal6->n48 = 0;
        sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 9, 0);
        return;
    }
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        else if (pLocal5->an1C4[0] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
        else
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 5, 0);
        return;
    }
    if (nLocal1 < pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7])
    {
        if (pLocal5->an1C4[0] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
            sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
        else if (StatsGetState_1409D1C80(pLocal3, 84))
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, pLocal5->anBA[(unsigned long long)(unsigned int)nLocal7]);
        return;
    }
    if (nLocal1 < pLocal5->anB4[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 15);
}
