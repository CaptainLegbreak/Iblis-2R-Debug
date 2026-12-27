// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EBA510;
struct Object_140EBA510_1;
struct UNIT;
struct Object_140EBA510_1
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
struct Object_140EBA510
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EBA510_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
int sub_0000000140CC8B30(void*, void*, void*, unsigned char);   // 0x0000000140CC8B30
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E90640(void*);   // 0x0000000140E90640
int sub_0000000140E90660(void*);   // 0x0000000140E90660

// 0x0000000140EBA510
void sub_0000000140EBA510(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBA510* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    UNIT* pLocal3 = pArg3->p10;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EBA510_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    if (nLocal2 == 0 && sub_0000000140E90660(pArg2))
    {
        sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
        return;
    }
    void* pLocal7;
    int nLocal8;
    if (sub_0000000140E90640(pArg2) >= pLocal5->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        if (nLocal2 != 0)
        {
            sub_0000000140CC9740(pArg1, pArg2, 4, pLocal3);
            return;
        }
        if (nLocal1 < 15)
        {
            pLocal7 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal1, &nLocal8);
            if (pLocal7 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6])
            {
                sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
                return;
            }
        }
        sub_0000000140CC8380(pArg1, pArg2, pLocal3, 7);
        return;
    }
    if (nLocal1 < 3)
    {
        sub_0000000140CC9B00(pArg2, 0, 50, 0);
        if (sub_0000000140CC88D0(pArg1, pArg2, pLocal3, 5, 1))
            return;
        sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
        return;
    }
    if (nLocal1 > 15)
    {
        sub_0000000140CC8B30(pArg1, pArg2, pLocal3, 6);
        return;
    }
    pLocal7 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal1, &nLocal8);
    if (pLocal7 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < pLocal5->anA2[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9740(pArg1, pArg2, 5, pLocal3);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) >= pLocal5->an96[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 0);
}
