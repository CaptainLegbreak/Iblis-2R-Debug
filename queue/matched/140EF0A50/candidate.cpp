// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140E7F720;
struct Object_140EF0A50;
struct Object_140EF0A50_1;
struct UNIT;
struct Object_140EF0A50_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
};
struct Object_140EF0A50
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EF0A50_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
int sub_0000000140CC8440(void*, void*, int, int);   // 0x0000000140CC8440
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC8CD0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8CD0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void sub_0000000140E7F720(Object_140E7F720*, UNIT*, int, int);   // 0x0000000140E7F720

// 0x0000000140EF0A50
void sub_0000000140EF0A50(Object_140E7F720* pArg1, UNIT* pArg2, Object_140EF0A50* pArg3)
{
    int nLocal1 = pArg3->n24;
    UNIT* pLocal2 = pArg3->p10;
    int nLocal3 = pArg3->n20;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EF0A50_1* pLocal5 = pArg3->p28;
    unsigned char nLocal6 = pArg3->n38;
    if (UnitGetTargetListNo(pArg2) == 11)
        sub_0000000140E7F720(pArg1, pArg2, 0, 8);
    if (pLocal2)
    {
        if (nLocal1 != 0)
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal2);
            sub_0000000140CC98F0(pArg1, pArg2, pLocal5->an90[(unsigned long long)(unsigned int)nLocal6]);
            return;
        }
        else if (nLocal3 < pLocal5->an9C[(unsigned long long)(unsigned int)nLocal6] && (int)((unsigned long long)sub_0000000140491090((D2SeedStrc*)pLocal4, 100)) < pLocal5->an96[(unsigned long long)(unsigned int)nLocal6])
        {
            sub_0000000140CC9B00(pArg2, 0, 100, 0);
            sub_0000000140CC8CD0((D2GameStrc*)pArg1, pArg2, pLocal2);
            return;
        }
    }
    int nLocal7 = UnitGetGameX(pArg2);
    int nLocal8 = UnitGetGameY(pArg2);
    int nLocal9 = nLocal7 + (int)((unsigned long long)sub_0000000140491090((D2SeedStrc*)pLocal4, 20)) - 40;
    int nLocal10 = nLocal8 + (int)((unsigned long long)sub_0000000140491090((D2SeedStrc*)pLocal4, 20)) - 10;
    if (sub_0000000140CC8440(pArg1, pArg2, nLocal9, nLocal10))
        return;
    int nLocal11 = ((unsigned long long)sub_0000000140491090((D2SeedStrc*)pLocal4, 2));
    int nLocal12 = nLocal11 != 0 ? 1 : -1;
    int nLocal13 = nLocal7 + nLocal12 * 0;
    nLocal9 = nLocal13 + (int)((unsigned long long)sub_0000000140491090((D2SeedStrc*)pLocal4, 20)) - 10;
    int nLocal14 = nLocal8 + nLocal12 * -30;
    nLocal10 = nLocal14 + (int)((unsigned long long)sub_0000000140491090((D2SeedStrc*)pLocal4, 20)) - 10;
    if (sub_0000000140CC8440(pArg1, pArg2, nLocal9, nLocal10))
        return;
    nLocal12 = nLocal11 == 0 ? 1 : -1;
    int nLocal15 = nLocal7 + nLocal12 * 0;
    nLocal9 = nLocal15 + (int)((unsigned long long)sub_0000000140491090((D2SeedStrc*)pLocal4, 20)) - 10;
    int nLocal16 = nLocal8 + nLocal12 * -30;
    nLocal10 = nLocal16 + (int)((unsigned long long)sub_0000000140491090((D2SeedStrc*)pLocal4, 20)) - 10;
    if (sub_0000000140CC8440(pArg1, pArg2, nLocal9, nLocal10))
        return;
    sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 15);
}
