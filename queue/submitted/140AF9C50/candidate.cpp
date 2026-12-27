// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct Object_1409E8A10;
struct Object_140AF9C50;
struct UNIT;
struct Object_140AF9C50
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

extern int g_0000000145CF1230[];   // 0x0000000145CF1230
extern int g_0000000145CF1258[];   // 0x0000000145CF1258
extern int g_00000001499AFA1C;   // 0x00000001499AFA1C
extern int g_00000001499AFA20;   // 0x00000001499AFA20
void sub_00000001409E8930(void*, int);   // 0x00000001409E8930
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E8A10(Object_1409E8A10*, void**);   // 0x00000001409E8A10
int sub_00000001409E9480(void*, int);   // 0x00000001409E9480
// iblis: differs this caller does not show the class behind the pointer
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
bool sub_00000001409FBDE0(void*, int, int);   // 0x00000001409FBDE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
bool sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
int sub_0000000140AF0490(UNIT*);   // 0x0000000140AF0490
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560

// 0x0000000140AF9C50
void sub_0000000140AF9C50(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    int nLocal1 = sub_0000000140AF0490(pArg1);
    if (nLocal1 >= 78)
    {
        nLocal1 = 77;
        sub_0000000140AF0330(pArg1, nLocal1);
        sub_0000000140AF0560(pArg1, nLocal1);
    }
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg1);
    sub_0000000140A3EC10(UNITS_GetSeed(pArg1), nArg2);
    sub_00000001409E9480(pLocal2, 10);
    PATH_SetNewDistance(pLocal2, (unsigned char)nLocal1);
    Object_140AF9C50* pLocal3;
    sub_00000001409E8A10((Object_1409E8A10*)pLocal2, (void**)(&pLocal3));
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg1);
    int nLocal5 = UnitGetGameX(pArg1);
    int nLocal6 = UnitGetGameY(pArg1);
    int nLocal7 = sub_00000001409F57A0(pArg1);
    int nLocal8 = sub_00000001409F5770(pArg1);
    int nLocal9 = sub_00000001409FBDE0(pArg1, nLocal8, nLocal7);
    int nLocal10 = sub_0000000140491090((D2SeedStrc*)pLocal4, 2) ? 1 : -1;
    int nLocal11 = sub_0000000140491090((D2SeedStrc*)pLocal4, 3) + g_00000001499AFA20;
    for (int nLocal12 = 0; nLocal12 < nLocal1; ++nLocal12)
    {
        nLocal9 += nLocal10 * nLocal11;
        bool bLocal13 = sub_0000000140ADBB00((unsigned char)(nLocal9 & 0x3F));
        nLocal5 += g_0000000145CF1230[(unsigned long long)bLocal13];
        nLocal6 += g_0000000145CF1258[(unsigned long long)bLocal13];
        pLocal3[nLocal12].n00 = (short)nLocal5;
        pLocal3[nLocal12].n02 = (short)nLocal6;
        if (!(nLocal12 % g_00000001499AFA1C))
        {
            nLocal10 = -nLocal10;
            nLocal11 = sub_0000000140491090((D2SeedStrc*)pLocal4, 3) + g_00000001499AFA20;
        }
    }
    sub_00000001409E8930(pLocal2, nLocal1);
}
