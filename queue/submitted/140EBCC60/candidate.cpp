// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EBCC60;
struct Object_140EBCC60_1;
struct Object_140EBCC60_2;
struct UNIT;
struct Object_140EBCC60_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EBCC60_1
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
    char _unk0xAA[0x11A];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EBCC60
{
    Object_140EBCC60_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EBCC60_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                        // 0x170
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9A30(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9A30
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E90640(void*);   // 0x0000000140E90640

// 0x0000000140EBCC60
void sub_0000000140EBCC60(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBCC60* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EBCC60_1* pLocal4 = pArg3->p28;
    Object_140EBCC60_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    int nLocal7;
    UNIT* pLocal8 = (UNIT*)AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal7, nullptr);
    if (pLocal5->n44 < 3 && !pLocal2 && (!pLocal8 || nLocal7 > 10) && pArg1->nFrame > pLocal5->n48 && pLocal4->an1C4[1] >= 0)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[1], pLocal4->an1C4[1], pLocal2, 0, 0, 0);
        sub_0000000140CC9A30(pArg1, pArg2, 30);
        pLocal5->n48 = pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6] + pArg1->nFrame;
        pLocal5->n44 = 3;
        return;
    }
    if ((pLocal2 || pLocal8 && nLocal7 < 16) && pLocal5->n44 == 3 && pArg1->nFrame > pLocal5->n48 && pLocal4->an1C4[0] >= 0)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal2, 0, 0, 0);
        sub_0000000140CC9A30(pArg1, pArg2, 25);
        pLocal5->n48 = pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6] + pArg1->nFrame;
        pLocal5->n44 = 1;
        return;
    }
    if (pLocal5->n44 == 3)
    {
        sub_0000000140CC9A30(pArg1, pArg2, 20);
        return;
    }
    if (sub_0000000140E90640(pArg2) < 25 && pLocal4->an1C4[1] >= 0 && nLocal7 < 7 && pArg1->nFrame > pLocal5->n48 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < 20)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[1], pLocal4->an1C4[1], pLocal2, 0, 0, 0);
        sub_0000000140CC9A30(pArg1, pArg2, 30);
        pLocal5->n48 = pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6] + pArg1->nFrame;
        pLocal5->n44 = 3;
        return;
    }
    if (nLocal1 != 0 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
        return;
    }
    else if (pLocal8 && nLocal7 < 15 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9740(pArg1, pArg2, 5, pLocal8);
        return;
    }
    else if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < 20)
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 6, 0);
        return;
    }
    if (pLocal5->n4C < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6] && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        if (pLocal5->n44 == 2 && pLocal4->an1C4[2] >= 0)
        {
            ++pLocal5->n4C;
            pLocal5->n44 = 1;
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[2], pLocal4->an1C4[2], pLocal2, 0, 0, 0);
            sub_0000000140CC9A30(pArg1, pArg2, 20);
            return;
        }
        sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 6, 0);
        pLocal5->n44 = 2;
        return;
    }
    sub_0000000140CC9A30(pArg1, pArg2, 12);
}
