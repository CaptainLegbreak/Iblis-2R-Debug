// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140CC0680;
struct UNIT;
struct Object_140EBDE00;
struct Object_140EBDE00_1;
struct Object_140EBDE00_2;
struct Object_140EBDE00
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0xC];
    int n24;                            // 0x24
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EBDE00_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[1];
};
struct Object_140EBDE00_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x54];
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC0680(void*, UNIT*, UNIT*, Object_140CC0680*);   // 0x0000000140CC0680
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC8BA0(void*, void*, void*, unsigned short);   // 0x0000000140CC8BA0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void* sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0

// 0x0000000140EBDE00
void sub_0000000140EBDE00(void* pArg1, void* pArg2, Object_140EBDE00* pArg3)
{
    int nLocal1 = pArg3->n24;
    void* pLocal2 = pArg3->p10;
    void* pLocal3 = UNITS_GetSeed((UNIT*)pArg2);
    Object_140EBDE00_1* pLocal4 = (Object_140EBDE00_1*)pArg3->p28;
    unsigned char nLocal5 = pArg3->n38;
    if (nLocal1)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a96[nLocal5])
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal2);
            return;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal4->aA2[nLocal5]);
        return;
    }
    if (!nLocal1 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->a90[nLocal5])
    {
        sub_0000000140CC9B00((UNIT*)pArg2, 0, 75, 0);
        sub_0000000140CC8BA0(pArg1, pArg2, pLocal2, 7);
        return;
    }
    if (!nLocal1 || sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal4->aA8[nLocal5])
    {
        Object_140EBDE00_2 tLocal6;
        tLocal6.p00 = 0;
        tLocal6.n18 = 0x7FFFFFFF;
        sub_0000000140E8E9D0(pArg1, pArg2, &tLocal6, (void*)sub_0000000140CC0680, 1);
        void* pLocal7 = tLocal6.p00;
        int nLocal8 = tLocal6.n18;
        if (pLocal7 && nLocal8 > (short)pLocal4->a9C[nLocal5] * (short)pLocal4->a9C[nLocal5])
        {
            sub_0000000140CC9B00((UNIT*)pArg2, 0, 75, 0);
            sub_0000000140CC8380((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal7, 7);
            return;
        }
    }
    if (!nLocal1 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < 25)
    {
        sub_0000000140CC84A0(pArg1, pArg2, pLocal2, 3, 0);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal4->aA2[nLocal5]);
}
