// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;
struct Object_140ECA600;
struct Object_140ECA600_1;
struct Object_140ECA600_2;
struct Object_140ECA600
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
struct Object_140ECA600_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
};
struct Object_140ECA600_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    Object_140ECA600_2 a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[3];
    unsigned short aAE[3];
    unsigned short aB4[3];
    unsigned short aBA[1];
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC88D0(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC88D0
int sub_0000000140CC8B30(void*, void*, void*, unsigned char);   // 0x0000000140CC8B30
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140ECA600
void sub_0000000140ECA600(void* pArg1, void* pArg2, Object_140ECA600* pArg3)
{
    int nLocal1 = pArg3->n20;
    void* pLocal2 = pArg3->p10;
    void* pLocal3 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140ECA600_1* pLocal4 = (Object_140ECA600_1*)pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    void* pLocal6 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal1, 0);
    if (pLocal6)
    {
        if (nLocal1 > (short)(*(unsigned short*)((char*)pLocal4 + (unsigned long long)(unsigned int)nLocal5 * 2 + 150)) && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a9C[nLocal5])
        {
            sub_0000000140CC9B00((UNIT*)pArg2, 0, 10, 0);
            sub_0000000140CC8B30(pArg1, pArg2, pLocal6, pLocal4->a96[nLocal5].n00);
            return;
        }
        if (nLocal1 <= (short)pLocal4->aA2[nLocal5] && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aA8[nLocal5])
        {
            sub_0000000140CC9B00((UNIT*)pArg2, 0, 25, 0);
            if (!sub_0000000140CC88D0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal6, 5, 1))
            {
                sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal2);
            }
            return;
        }
        if (nLocal1 < (short)pLocal4->aAE[nLocal5] && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a90[nLocal5])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal6);
            return;
        }
    }
    if (nLocal1 > (short)(*(unsigned short*)((char*)pLocal4 + (unsigned long long)(unsigned int)nLocal5 * 2 + 150)) && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a9C[nLocal5])
    {
        sub_0000000140CC9B00((UNIT*)pArg2, 0, 10, 0);
        sub_0000000140CC8B30(pArg1, pArg2, pLocal2, pLocal4->a96[nLocal5].n00);
        return;
    }
    else
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aB4[nLocal5])
        {
            sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 4, 0);
            return;
        }
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal4->aBA[nLocal5]);
}
