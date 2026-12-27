// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EBF890;
struct Object_140EBF890_1;
struct Object_140EBF890_2;
struct UNIT;
struct Object_140EBF890_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140EBF890_1
{
    char _unk0x00[0x9C];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
    char _unk0xAA[0x11A];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EBF890
{
    Object_140EBF890_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EBF890_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00

// 0x0000000140EBF890
void sub_0000000140EBF890(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBF890* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EBF890_1* pLocal4 = pArg3->p28;
    Object_140EBF890_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal1 != 0)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6] || pLocal5->n48 == 0)
        {
            ++pLocal5->n48;
            if (pLocal4->an1C4[0] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6])
                sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal2, 0, 0, 0);
            else
                sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
            return;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) > 20)
        {
            sub_0000000140CC9980(pArg1, pArg2, 15);
            return;
        }
        pLocal5->n44 = 2;
        pLocal5->n48 = 0;
    }
    if (pLocal5->n44 == 0)
    {
        sub_0000000140CC9B00(pArg2, 13, 100, 0);
        sub_0000000140CC8380(pArg1, pArg2, pLocal2, 0);
        return;
    }
    if (pLocal5->n44 == 1)
    {
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        sub_0000000140CC8570(pArg1, pArg2, 4);
        ++pLocal5->n48;
        if (pLocal5->n48 > pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6])
        {
            pLocal5->n44 = 0;
            pLocal5->n48 = 0;
        }
        return;
    }
    if (pLocal5->n44 == 2)
    {
        sub_0000000140CC9B00(pArg2, 2, 100, 0);
        sub_0000000140CC88D0(pArg1, pArg2, pLocal2, 10, 1);
        pLocal5->n44 = 1;
        pLocal5->n48 = 0;
        return;
    }
    pLocal5->n44 = 0;
    pLocal5->n48 = 0;
    sub_0000000140CC9980(pArg1, pArg2, 10);
}
