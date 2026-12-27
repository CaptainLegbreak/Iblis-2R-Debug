// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EC4030;
struct Object_140EC4030_1;
struct Object_140EC4030_2;
struct Object_140EC4030_3;
struct UNIT;
struct Object_140EC4030_3
{
    char _unk0x00[0xE];
    bool b0E;                               // 0x0E
};
struct Object_140EC4030_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EC4030_1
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
struct Object_140EC4030
{
    Object_140EC4030_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EC4030_1* p28;                // 0x28
    Object_140EC4030_3* p30;                // 0x30
    unsigned char n38;                      // 0x38
};

void sub_00000001409E9DD0(D2DynamicPathStrc*, bool);   // 0x00000001409E9DD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8B30(void*, void*, void*, unsigned char);   // 0x0000000140CC8B30
int sub_0000000140CC8D30(void*, void*, void*, unsigned char);   // 0x0000000140CC8D30
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00

// 0x0000000140EC4030
void sub_0000000140EC4030(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC4030* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EC4030_1* pLocal5 = pArg3->p28;
    Object_140EC4030_2* pLocal6 = pArg3->p00;
    unsigned char nLocal7 = pArg3->n38;
    if (nLocal1 > pLocal5->anA8[(unsigned long long)(unsigned int)nLocal7])
    {
        bool bLocal8 = pArg3->p30->b0E;
        D2DynamicPathStrc* pLocal9 = sub_00000001409F41F0(pArg2);
        sub_00000001409E9DD0(pLocal9, bLocal8);
        sub_0000000140CC9B00(pArg2, 13, 100, 0);
        sub_0000000140CC8D30(pArg1, pArg2, pLocal3, pArg3->p30->b0E);
        pLocal6->n44 = 1;
        return;
    }
    if (nLocal2 != 0)
    {
        if (pLocal6->n44 != 0 || sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal7])
        {
            pLocal6->n44 = 0;
            if (pLocal5->an1C4[0] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anAE[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[0], pLocal5->an1C4[0], pLocal3, 0, 0, 0);
                return;
            }
            if (pLocal5->an1C4[1] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anB4[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[1], pLocal5->an1C4[1], pLocal3, 0, 0, 0);
                return;
            }
            if (pLocal5->an1C4[2] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anBA[(unsigned long long)(unsigned int)nLocal7])
            {
                sub_0000000140CC7D20(pArg1, pArg2, pLocal5->an1D4[2], pLocal5->an1C4[2], pLocal3, 0, 0, 0);
                return;
            }
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        sub_0000000140CC9980(pArg1, pArg2, pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7]);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an90[(unsigned long long)(unsigned int)nLocal7])
    {
        bool bLocal10 = pArg3->p30->b0E;
        D2DynamicPathStrc* pLocal11 = sub_00000001409F41F0(pArg2);
        sub_00000001409E9DD0(pLocal11, bLocal10);
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal7])
        {
            sub_0000000140CC9B00(pArg2, 13, 100, 0);
            sub_0000000140CC8D30(pArg1, pArg2, pLocal3, pArg3->p30->b0E);
        }
        else
            sub_0000000140CC8B30(pArg1, pArg2, pLocal3, 3);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal5->an9C[(unsigned long long)(unsigned int)nLocal7]);
}
