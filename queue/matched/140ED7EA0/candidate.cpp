// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140CC0680;
struct UNIT;
struct Object_140ED7EA0;
struct Object_140ED7EA0_1;
struct Object_140ED7EA0_2;
struct Object_140ED7EA0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140ED7EA0_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[3];
    unsigned short aAE[1];
};
struct Object_140ED7EA0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x54];
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC0680(void*, UNIT*, UNIT*, Object_140CC0680*);   // 0x0000000140CC0680
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
void sub_0000000140CC8830(void*, void*, UNIT*, unsigned char, unsigned short);   // 0x0000000140CC8830
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140ED7EA0
void sub_0000000140ED7EA0(void* pArg1, void* pArg2, Object_140ED7EA0* pArg3)
{
    int nLocal1 = pArg3->n20;
    void* pLocal2 = pArg3->p10;
    void* pLocal3 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140ED7EA0_1* pLocal4 = (Object_140ED7EA0_1*)pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    void* pLocal6 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal1, 0);
    if (nLocal1 < 8 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aA2[nLocal5])
    {
        sub_0000000140CC88D0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal2, 16, 1);
        return;
    }
    if (nLocal1 > (short)pLocal4->aAE[nLocal5] - 6 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a90[nLocal5])
    {
        sub_0000000140CC8830(pArg1, pArg2, (UNIT*)pLocal2, 4, 0);
        return;
    }
    if (pLocal6 && nLocal1 < (short)pLocal4->aAE[nLocal5])
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a96[nLocal5])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal6);
            return;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal4->aA8[nLocal5]);
        return;
    }
    Object_140ED7EA0_2 tLocal7;
    tLocal7.p00 = 0;
    tLocal7.n18 = 0x7FFFFFFF;
    sub_0000000140E8E9D0(pArg1, pArg2, &tLocal7, (void*)sub_0000000140CC0680, 1);
    int nLocal8 = tLocal7.n18;
    void* pLocal9 = tLocal7.p00;
    if (pLocal9 && nLocal8 > (short)pLocal4->a9C[nLocal5])
    {
        sub_0000000140CC8380((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal9, 7);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal4->aA8[nLocal5]);
}
