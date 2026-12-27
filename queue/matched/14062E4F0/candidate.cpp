// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0xC];
    int n78;                                // 0x78
    char _unk0x7C[0x24];
};
struct Record_1400C5F30
{
    char _unk0x00[0xBC];
    int nBC;                                // 0xBC
};

float sub_0000000140369130();   // 0x0000000140369130
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001405F1790(void*, float);   // 0x00000001405F1790
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409D1500(void*, void*);   // 0x00000001409D1500
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140ADCE90(void*, void*, void*);   // 0x0000000140ADCE90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014062E4F0
void sub_000000014062E4F0(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    Record_1400C5F30* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    int nLocal4 = 0;
    int nLocal5 = 0;
    sub_0000000140ADCE90(pArg1, &nLocal4, &nLocal5);
    (void)(nLocal4 != 0 || nLocal5 != 0 || (_wassert((wchar_t const*)L"nDX || nDY", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1983), 0));
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 1;
    tLocal1.p08 = pArg1;
    tLocal1.n20 = nArg3;
    tLocal1.n3C = sub_0000000140AF0260(pArg2);
    tLocal1.n40 = sub_0000000140AF0030(pArg2);
    tLocal1.n68 = GetUnitCastId(pArg1);
    int nLocal6 = UnitGetGameX(pArg2);
    tLocal1.n24 = nLocal6 + (int)((unsigned long long)sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 20)) - 10;
    int nLocal7 = UnitGetGameY(pArg2);
    tLocal1.n28 = nLocal7 + (int)((unsigned long long)sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 20)) - 10;
    tLocal1.n78 = 2;
    pLocal3 = sub_000000014061AB90(&tLocal1, 0);
    if (!pLocal3)
        return;
    unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pArg1);
    pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal8, nArg3));
    (void)(sub_0000000140AE7410(nLocal8, pLocal3, pArg1, pLocal2->nBC, nArg3, tLocal1.n40) == 25 || (_wassert((wchar_t const*)L"SHENK_CATAPULT_FRAMES == MissileEvalValue(ver, hMissile, hUnit, ptStats->wRangeCalc, eMissile, tMissile.nLevel)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1998), 0));
    int nLocal9 = nLocal4 * -25;
    int nLocal10 = nLocal5 * -25;
    int nLocal11 = nLocal4;
    int nLocal12 = nLocal5;
    sub_00000001409D1500(&nLocal9, &nLocal10);
    sub_00000001409D1500(&nLocal11, &nLocal12);
    GFXUTIL_SetMotionVectorA(pLocal3, nLocal9, nLocal10, 400);
    sub_00000001405F1270(pLocal3, nLocal11, nLocal12, -16, 1);
    sub_00000001405F1790(pLocal3, sub_0000000140369130());
}
