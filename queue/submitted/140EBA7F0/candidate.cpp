// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EBA7F0;
struct Object_140EBA7F0_1;
struct Object_140EBA7F0_2;
struct UNIT;
struct Object_140EBA7F0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EBA7F0_1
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
};
struct Object_140EBA7F0
{
    Object_140EBA7F0_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBA7F0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00

// 0x0000000140EBA7F0
void sub_0000000140EBA7F0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBA7F0* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EBA7F0_1* pLocal5 = pArg3->p28;
    Object_140EBA7F0_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    if (pLocal6->n44 == 1 && nLocal2 != 0)
    {
        pLocal6->n44 = 0;
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        return;
    }
    pLocal6->n44 = 0;
    if (nLocal2 != 0)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        sub_0000000140CC9B00(pArg2, 0, pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7], 0);
        if (!sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 4, 1))
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
    {
        sub_0000000140CC9B00(pArg2, 0, pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7], (unsigned char)nLocal1);
        pLocal6->n44 = 1;
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
        return;
    }
    if (nLocal1 > 3)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC9B00(pArg2, 0, -50, 0);
            sub_0000000140CC8570(pArg1, pArg2, 4);
            return;
        }
        sub_0000000140CC9B00(pArg2, 0, 0, 0);
        sub_0000000140CC8570(pArg1, pArg2, 3);
        return;
    }
    sub_0000000140CC9B00(pArg2, 0, pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7], 0);
    if (!sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 4, 1))
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
}
