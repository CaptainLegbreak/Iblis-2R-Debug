// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140ED62B0;
struct Object_140ED62B0_1;
struct Object_140EDA230;
struct Object_140EDA230_1;
struct Object_140EDA230_2;
struct Object_140EDA230_3;
struct UNIT;
struct Object_140EDA230_3
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x38];
};
struct Object_140EDA230_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EDA230_1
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
    char _unk0xB6[0x10E];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EDA230
{
    Object_140EDA230_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EDA230_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                        // 0x170
};

int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* sub_0000000140CC9BB0(void*, void*);   // 0x0000000140CC9BB0
int sub_0000000140E0BD10(void*, void*);   // 0x0000000140E0BD10
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
int sub_0000000140E90660(void*);   // 0x0000000140E90660
int AiHasSkill(UNIT*, int);   // 0x0000000140E906A0
int sub_0000000140ED62B0(Object_140ED62B0*, UNIT*, UNIT*, Object_140ED62B0_1*);   // 0x0000000140ED62B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EDA230
void sub_0000000140EDA230(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDA230* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EDA230_1* pLocal5 = pArg3->p28;
    Object_140EDA230_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    sub_0000000140E0BD10(pArg1, pArg2);
    void* pLocal8 = sub_0000000140CC9BB0(pArg1, pArg2);
    if (pLocal5->an1C4[0] >= 0 && sub_0000000140E90660(pArg2) && pArg1->nFrame > pLocal6->n44 && pLocal8 && AiHasSkill(pArg2, pLocal5->an1C4[0]))
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal8, 0, 0, 0);
        pLocal6->n44 = pLocal5->an90[(unsigned long long)(unsigned int)nLocal7] + pArg1->nFrame;
        return;
    }
    if (nLocal2 != 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7])
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anB4[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
            return;
        }
        else
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
    }
    Object_140EDA230_3 tLocal9;
    tLocal9.p00 = nullptr;
    tLocal9.p08 = nullptr;
    tLocal9.n20 = 576;
    tLocal9.n34 = 0;
    tLocal9.n28 = 400;
    tLocal9.n30 = 50;
    sub_0000000140E8E9D0(pArg1, pArg2, &tLocal9, (void*)sub_0000000140ED62B0, 1);
    void* pLocal10 = tLocal9.p00;
    void* pLocal11 = tLocal9.p08;
    int nLocal12 = tLocal9.n34;
    if (pLocal5->an1C4[1] >= 0 && pLocal10 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7] && AiHasSkill(pArg2, pLocal5->an1C4[1]))
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], pLocal10, 0, 0, 0);
        return;
    }
    if (pLocal5->an1C4[2] && pLocal11 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7] && StatsGetAlignment(pArg2) != 2 && AiHasSkill(pArg2, pLocal5->an1C4[2]))
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[2], pLocal5->an1C4[2], pLocal11, 0, 0, 0);
        return;
    }
    if (nLocal12 != 0)
    {
        if (nLocal1 < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7] - pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC88D0(pArg1, pArg2, pLocal3, (unsigned char)(pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7] - nLocal1), 0);
            return;
        }
        else if (nLocal1 > pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7] + pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
            return;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50)
        {
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 5, 0);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 60)
    {
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}
