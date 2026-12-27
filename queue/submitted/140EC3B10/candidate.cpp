// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;
struct Object_140EC3B10;
struct Object_140EC3B10_1;
struct Object_140EC3B10_2;
struct Object_140EC3B10_3;
struct Object_140EC3B10
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EC3B10_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
};
struct Object_140EC3B10_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
};
struct Object_140EC3B10_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    Object_140EC3B10_3 aA8[3];
    unsigned short aAE[3];
    unsigned short aB4[3];
    Object_140EC3B10_2 aBA[133];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC8B30(void*, void*, void*, unsigned char);   // 0x0000000140CC8B30
int sub_0000000140CC8D30(void*, void*, void*, unsigned char);   // 0x0000000140CC8D30
int sub_0000000140CC8E60(void*, UNIT*, UNIT*, unsigned char, int);   // 0x0000000140CC8E60
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E90660(void*);   // 0x0000000140E90660

// 0x0000000140EC3B10
void sub_0000000140EC3B10(void* pArg1, void* pArg2, Object_140EC3B10* pArg3)
{
    int nLocal1 = pArg3->n20;
    int nLocal2 = pArg3->n24;
    void* pLocal3 = pArg3->p10;
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140EC3B10_1* pLocal5 = (Object_140EC3B10_1*)pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    void* pLocal7 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal1, 0);
    if (!pLocal7)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 50)
        {
            sub_0000000140CC84A0(pArg1, pArg2, pLocal3, 3, 0);
            return;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal5->a9C[nLocal6]);
        return;
    }
    if (!nLocal2 && sub_0000000140E90660(pArg2))
    {
        sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal7);
        return;
    }
    if (nLocal1 < 6 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aA2[nLocal6])
    {
        sub_0000000140CC9B00((UNIT*)pArg2, 0, 100, 0);
        if (sub_0000000140CC8E60(pArg1, (UNIT*)pArg2, (UNIT*)pLocal7, 12, 1))
        {
            return;
        }
    }
    if ((short)(*(unsigned short*)((char*)pLocal5 + (unsigned long long)(unsigned int)nLocal6 * 2 + 186)) > 0 && nLocal1 > (short)(*(unsigned short*)((char*)pLocal5 + (unsigned long long)(unsigned int)nLocal6 * 2 + 186)) && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a90[nLocal6])
    {
        sub_0000000140CC9B00((UNIT*)pArg2, 0, 10, 0);
        sub_0000000140CC8B30(pArg1, pArg2, pLocal7, pLocal5->aBA[nLocal6].n00);
        return;
    }
    if (nLocal1 > (short)(*(unsigned short*)((char*)pLocal5 + (unsigned long long)(unsigned int)nLocal6 * 2 + 168)))
    {
        sub_0000000140CC9B00((UNIT*)pArg2, 0, 100, 0);
        sub_0000000140CC8D30(pArg1, pArg2, pLocal7, pLocal5->aA8[nLocal6].n00);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->a96[nLocal6])
    {
        if ((short)pLocal5->a1C4[1] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aAE[nLocal6])
        {
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[1], (short)pLocal5->a1C4[1], pLocal7, 0, 0, 0);
            return;
        }
        if ((short)pLocal5->a1C4[2] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < (short)pLocal5->aB4[nLocal6])
        {
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[2], (short)pLocal5->a1C4[2], pLocal7, 0, 0, 0);
            return;
        }
        if ((short)pLocal5->a1C4[0] >= 0)
        {
            sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal5->a1D4[0], (short)pLocal5->a1C4[0], pLocal7, 0, 0, 0);
            return;
        }
        else
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal7);
            return;
        }
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal5->a9C[nLocal6]);
}
