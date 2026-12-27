// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409C3C80;
struct Object_140B3CC70;
struct Object_140B3CC70_1;
struct Object_140B3CC70_10;
struct Object_140B3CC70_11;
struct Object_140B3CC70_12;
struct D2DrlgLevelStrc;
struct Object_140B3CC70_2;
struct Object_140B3CC70_3;
struct Object_140B3CC70_4;
struct Object_140B3CC70_5;
struct Object_140B3CC70_6;
struct Object_140B3CC70_7;
struct Object_140B3CC70_8;
struct Object_140B3CC70_9;
struct Object_140B6F300;
struct Object_140B6F540;
struct Object_140B830A0;
struct Object_140B83740;
struct D2DrlgLevelStrc
{
    char _unk0x00[0x1F8];
    int nLevelId;                       // 0x1F8
};
struct Object_140B3CC70_12
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};
struct Object_140B3CC70_11
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};
struct Object_140B3CC70_10
{
    char _unk0x00[0x28];
};
struct Object_140B3CC70_9
{
    char _unk0x00[0x28];
};
struct Object_140B3CC70_8
{
    char _unk0x00[0x28];
};
struct Object_140B3CC70_7
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140B3CC70_6
{
    char _unk0x00[0x400];
};
struct Object_140B3CC70_5
{
    char _unk0x00[0x2000];
};
struct Object_140B3CC70_4
{
    char _unk0x00[0x400];
};
struct Object_140B3CC70_3
{
    char _unk0x00[0x2000];
};
struct Object_140B3CC70_2
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140B3CC70_1
{
    char _unk0x00[0x8];
    Object_140B3CC70_2* p08;                // 0x08
    Object_140B3CC70_7* p10;                // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140B3CC70
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140B3CC70_1* p08;                // 0x08
    char _unk0x10[0x8];
    Object_140B3CC70_9 at18[1];             // 0x18
    char _unk0x40[0x78];
    Object_140B3CC70_10 atB8[1];            // 0xB8
    char _unk0xE0[0x78];
    Object_140B3CC70_8 at158[1];            // 0x158
    char _unk0x180[0x28];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_1409C3C80
{
    char _unk0x00[0x28];
};
struct Object_140B6F540
{
    char _unk0x00[0x48];
    Object_140B3CC70* p48;                  // 0x48
    char _unk0x50[0x18];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x18];
    Object_140B3CC70_11* p90;               // 0x90
    D2DrlgLevelStrc* p98;               // 0x98
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409C3C80(Object_1409C3C80*);   // 0x00000001409C3C80
void DRLGPRESET_FindTombStoneTiles(void*);   // 0x0000000140B42220
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B4D7F0(void*, void*);   // 0x0000000140B4D7F0
void sub_0000000140B4DD00(void*, void*, void*, void*);   // 0x0000000140B4DD00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B4DF60(D2DrlgLevelStrc*);   // 0x0000000140B4DF60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B50BC0(void*, void*, void*, int, int, int);   // 0x0000000140B50BC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B50F60(unsigned char, D2DrlgLevelStrc*, int, void*, int, void*, int, void*);   // 0x0000000140B50F60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B6EE30(void*, void*, int, int, int);   // 0x0000000140B6EE30
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B6F0C0(void*, void*, void*, int, int);   // 0x0000000140B6F0C0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B6F300(unsigned char, Object_140B6F300*, void*, void*, int, int, int);   // 0x0000000140B6F300
void sub_0000000140B6F4B0(void*);   // 0x0000000140B6F4B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B6F540(Object_140B6F540*);   // 0x0000000140B6F540
void sub_0000000140B830A0(Object_140B830A0*, int, int, void*, int*);   // 0x0000000140B830A0
void sub_0000000140B83740(Object_140B83740*);   // 0x0000000140B83740

// 0x0000000140B3CC70
void sub_0000000140B3CC70(unsigned char nArg1, Object_140B6F540* pArg2)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 1790 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    sub_0000000140B6F4B0(pArg2);
    Object_140B3CC70* pLocal1 = pArg2->p48;
    Object_140B3CC70_1* pLocal2 = pLocal1->p08;
    int nLocal3 = pLocal2->p08->n14;
    int nLocal4 = pLocal2->p08->n18;
    int nLocal5 = pLocal2->p08->n1C;
    int nLocal6 = 0;
    int nLocal7 = 0;
    if (nLocal4 != 0)
    {
        int nLocal8 = pArg2->n68 + pArg2->n70;
        int nLocal9 = pArg2->n6C + pArg2->n74;
        int nLocal10 = pLocal2->n18 + pLocal2->n20;
        int nLocal11 = pLocal2->n1C + pLocal2->n24;
        nLocal6 = nLocal8 == nLocal10 ? 1 : 0;
        nLocal7 = nLocal9 == nLocal11 ? 1 : 0;
    }
    int nLocal12 = 0;
    int nLocal13 = 0;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 1818 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptPresetInfo");
        sub_00000001409AC000();
        exit(-1);
    }
    switch (pLocal1->n00)
    {
    case 1:
    case 108:
        nLocal12 = 1;
    }
    Object_1409C3C80 tLocal14;
    sub_00000001409C3C80(&tLocal14);
    Object_1409C3C80 tLocal15;
    sub_00000001409C3C80(&tLocal15);
    if (nLocal12 != 0)
    {
        Object_140B3CC70_3 tLocal16;
        Object_140B3CC70_4 tLocal17;
        sub_0000000140B830A0((Object_140B830A0*)(&tLocal14), pArg2->n70 + 1, pArg2->n74 + 1, &tLocal16, (int*)(&tLocal17));
        Object_140B3CC70_5 tLocal18;
        Object_140B3CC70_6 tLocal19;
        sub_0000000140B830A0((Object_140B830A0*)(&tLocal15), pArg2->n70 + 1, pArg2->n74 + 1, &tLocal18, (int*)(&tLocal19));
    }
    int nLocal20 = pLocal1->p08->p10->n1C;
    int nLocal21 = pLocal1->p08->p10->n20;
    nLocal13 = 0;
    for (; nLocal13 < nLocal21; ++nLocal13)
    {
        int nLocal22 = nLocal6;
        sub_0000000140B6EE30(pArg2, &pLocal1->at158[nLocal13], nLocal13 == 0 && nLocal5 != 0 ? 1 : 0, nLocal22, nLocal7);
        if (nLocal3 != 0)
            sub_0000000140B50BC0(pArg2, &pLocal1->at158[nLocal13], nullptr, 0, nLocal6, nLocal7);
    }
    nLocal13 = 0;
    for (; nLocal13 < nLocal20; ++nLocal13)
    {
        sub_0000000140B6F0C0(pArg2, &pLocal1->at18[nLocal13], &pLocal1->atB8[nLocal13], nLocal6, nLocal7);
        sub_0000000140B6EE30(pArg2, &pLocal1->at18[nLocal13], 0, nLocal6, nLocal7);
        if (nLocal3 != 0)
            sub_0000000140B50BC0(pArg2, &pLocal1->at18[nLocal13], &pLocal1->atB8[nLocal13], 0, nLocal6, nLocal7);
    }
    sub_0000000140B6EE30(pArg2, &pLocal1->n1A8, 0, nLocal6, nLocal7);
    if (nLocal3 != 0)
        sub_0000000140B50BC0(pArg2, &pLocal1->n1A8, nullptr, 13, nLocal6, nLocal7);
    if (nLocal12 != 0)
        sub_0000000140B6EE30(pArg2, &tLocal15, 0, nLocal6, nLocal7);
    sub_0000000140B6F540(pArg2);
    if (!pLocal1->p08)
    {
        sub_00000001409A7A00();
#line 1883 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptPresetInfo->ptRegion");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pLocal1->p08->p08)
    {
        sub_00000001409A7A00();
#line 1884 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptPresetInfo->ptRegion->ptDef");
        sub_00000001409AC000();
        exit(-1);
    }
    nLocal13 = 0;
    for (; nLocal13 < nLocal21; ++nLocal13)
    {
        int nLocal23 = nLocal6;
        sub_0000000140B6F300(nArg1, (Object_140B6F300*)pArg2, &pLocal1->at158[nLocal13], nullptr, nLocal13 == 0 && nLocal5 != 0 ? 1 : 0, nLocal23, nLocal7);
    }
    nLocal13 = 0;
    for (; nLocal13 < nLocal20; ++nLocal13)
    {
        sub_0000000140B6F300(nArg1, (Object_140B6F300*)pArg2, &pLocal1->at18[nLocal13], &pLocal1->atB8[nLocal13], 0, nLocal6, nLocal7);
    }
    sub_0000000140B6F300(nArg1, (Object_140B6F300*)pArg2, &pLocal1->n1A8, nullptr, 0, nLocal6, nLocal7);
    if (nLocal12 != 0)
        sub_0000000140B6F300(nArg1, (Object_140B6F300*)pArg2, &tLocal15, &tLocal14, 0, nLocal6, nLocal7);
    if (nLocal3 != 0)
        sub_0000000140B50F60(nArg1, (D2DrlgLevelStrc*)pArg2, pLocal1->p08->p08->n20, pLocal1->at18, nLocal20, pLocal1->at158, nLocal21, &pLocal1->n1A8);
    if (!pArg2->p90)
    {
        sub_00000001409A7A00();
#line 1915 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptRoom->ptDrlgTiles");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B3CC70_11* pLocal24 = pArg2->p90;
    Object_140B3CC70_12* pLocal25 = (Object_140B3CC70_12*)(&pLocal24->n20);
    Object_140B3CC70_12* pLocal26 = pLocal25;
    sub_0000000140B4D7F0(pLocal26, (void*)(long long)pLocal24->n10);
    void* pLocal27 = &pLocal25->n20;
    sub_0000000140B4D7F0(pLocal27, (void*)(long long)pLocal24->n14);
    void* pLocal28 = &pLocal25->n40;
    sub_0000000140B4D7F0(pLocal28, (void*)(long long)pLocal24->n18);
    if (pLocal1->p08->p08->n0C != 0)
        sub_0000000140B4DD00(pArg2, &pLocal1->atB8[0], &pLocal1->at158[0], &pLocal1->at18[0]);
    else
        sub_0000000140B4DF60((D2DrlgLevelStrc*)pArg2);
    if (nLocal12 != 0)
    {
        sub_0000000140B83740((Object_140B83740*)(&tLocal14));
        sub_0000000140B83740((Object_140B83740*)(&tLocal15));
    }
    if (pArg2->p98->nLevelId == 17)
        DRLGPRESET_FindTombStoneTiles(pArg2);
}
