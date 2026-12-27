// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EC17D0;
struct Object_140EC17D0_1;
struct Object_140EC17D0_2;
struct UNIT;
struct Object_140EC17D0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140EC17D0_1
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
};
struct Object_140EC17D0
{
    Object_140EC17D0_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    Object_140EC17D0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                        // 0x170
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140C94950(void*, void*, int, int);   // 0x0000000140C94950
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC8BA0(void*, void*, void*, unsigned short);   // 0x0000000140CC8BA0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EC17D0
void sub_0000000140EC17D0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC17D0* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    Object_140EC17D0_1* pLocal4 = pArg3->p28;
    Object_140EC17D0_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal1 != 0 && pLocal2)
    {
        if (pLocal5->n44 > 0)
        {
            sub_0000000140CC7D20(pArg1, pArg2, 5, pLocal4->an1C4[0], pLocal2, 0, 0, 0);
            int nLocal7 = sub_0000000140C94950(pArg1, pArg2, 1, 0);
            if (nLocal7 > pArg1->nFrame)
                sub_0000000140CC98F0(pArg1, pArg2, nLocal7 - pArg1->nFrame + pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6]);
            --pLocal5->n44;
            if (pLocal5->n44 <= 0)
                pLocal5->n48 = 3;
            return;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
        {
            if (pLocal5->n48 <= 0 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->anA2[(unsigned long long)(unsigned int)nLocal6])
            {
                sub_0000000140CC7D20(pArg1, pArg2, 5, pLocal4->an1C4[0], pLocal2, 0, 0, 0);
                int nLocal8 = sub_0000000140C94950(pArg1, pArg2, 1, 0);
                if (nLocal8 > pArg1->nFrame)
                    sub_0000000140CC98F0(pArg1, pArg2, nLocal8 - pArg1->nFrame + pLocal4->anA8[(unsigned long long)(unsigned int)nLocal6]);
                pLocal5->n44 = pLocal4->anAE[(unsigned long long)(unsigned int)nLocal6];
                return;
            }
            else
            {
                --pLocal5->n48;
                if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an96[(unsigned long long)(unsigned int)nLocal6])
                    sub_0000000140CC9740(pArg1, pArg2, 5, pLocal2);
                else
                    sub_0000000140CC9740(pArg1, pArg2, 4, pLocal2);
                return;
            }
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6])
            sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 4, 0);
        else
            sub_0000000140CC9980(pArg1, pArg2, 15);
        return;
    }
    pLocal5->n44 = 0;
    sub_0000000140CC8BA0(pArg1, pArg2, pLocal2, 7);
}
