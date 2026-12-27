// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EC6040;
struct Object_140EC6040_1;
struct Object_140EC6040_2;
struct Object_140EC6040_3;
struct Object_140ECECA0;
struct Object_140ECECA0_1;
struct UNIT;
struct Object_140EC6040_3
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    char _unk0x24[0x10];
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x34];
};
struct Object_140EC6040_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140EC6040_1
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
    char _unk0xB0[0x114];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC6040
{
    Object_140EC6040_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EC6040_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                        // 0x170
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
int sub_0000000140E90600(UNIT*, UNIT*);   // 0x0000000140E90600
int sub_0000000140E90660(void*);   // 0x0000000140E90660
int sub_0000000140EB2420(void*, void*, int, void*, int, int);   // 0x0000000140EB2420
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ECECA0(Object_140ECECA0*, UNIT*, UNIT*, Object_140ECECA0_1*);   // 0x0000000140ECECA0

// 0x0000000140EC6040
void sub_0000000140EC6040(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC6040* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC6040_1* pLocal4 = pArg3->p28;
    Object_140EC6040_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    int nLocal7 = sub_00000001409F8B50(pArg2);
    if ((nLocal1 != 0 || sub_0000000140E90660(pArg2)) && pLocal4->an1C4[2] >= 0 && nLocal7 < 33 && pArg1->nFrame > pLocal5->n44)
    {
        pLocal5->n44 = pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6] * 4 + pArg1->nFrame;
        int nLocal8 = 0;
        int nLocal9 = UnitGetGameX(pArg2);
        int nLocal10 = UnitGetGameY(pArg2);
        int nLocal11 = UnitGetGameX(pLocal2);
        int nLocal12 = UnitGetGameY(pLocal2);
        if (nLocal1 != 0)
            nLocal8 = 2;
        nLocal11 += nLocal11 - nLocal9 << nLocal8;
        nLocal12 += nLocal12 - nLocal10 << nLocal8;
        if (sub_0000000140EB2420(pArg1, pArg2, pLocal4->an1C4[2], nullptr, nLocal11, nLocal12))
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[2], pLocal4->an1C4[2], nullptr, nLocal11, nLocal12, 0);
            return;
        }
    }
    if (nLocal1 != 0 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
        return;
    }
    Object_140EC6040_3 tLocal13;
    tLocal13.p00 = nullptr;
    tLocal13.n20 = pLocal4->anAE[(unsigned long long)(unsigned int)nLocal6] * pLocal4->anAE[(unsigned long long)(unsigned int)nLocal6];
    tLocal13.n34 = 0;
    tLocal13.n38 = 0x7FFFFFFF;
    sub_0000000140E8E9D0(pArg1, pArg2, &tLocal13, (void*)sub_0000000140ECECA0, 1);
    void* pLocal14 = tLocal13.p00;
    if (pLocal4->an1C4[0] >= 0 && pLocal14 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < 25)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[0], pLocal4->an1C4[0], pLocal14, 0, 0, 0);
        return;
    }
    int nLocal15 = sub_0000000140E90600(pArg2, pLocal2);
    if (nLocal15 != 0 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6])
    {
        if (pLocal4->an1C4[3] >= 0 && pArg1->nFrame > pLocal5->n48 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[3], pLocal4->an1C4[3], pLocal2, 0, 0, 0);
            pLocal5->n48 = pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6] + pArg1->nFrame;
            return;
        }
        if (pLocal4->an1C4[1] >= 0 && pArg1->nFrame > pLocal5->n4C && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[1], pLocal4->an1C4[1], pLocal2, 0, 0, 0);
            pLocal5->n4C = pArg1->nFrame + 20;
            return;
        }
    }
    if (nLocal15 == 0 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6] && pLocal4->an1C4[3] >= 0 && pArg1->nFrame > pLocal5->n48 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal4->an1D4[3], pLocal4->an1C4[3], pLocal2, 0, 0, 0);
        pLocal5->n48 = pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6] + pArg1->nFrame;
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < 30)
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 4, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 20);
}
