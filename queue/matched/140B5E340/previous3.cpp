// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgStrc;
struct D2DrlgLevelStrc;
struct Object_140A2B160_1;
struct Object_140B5D0B0;
struct Object_140B5D0B0_1;
struct Object_140B5E340;
struct Object_140B5E340_1;
struct Object_140B5E340_2;
struct Object_140B5E340_3;
struct Object_140B5E340_4;
struct Object_140B5E340_5;
struct Object_140B5E340
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x194];
    void* p1C8;                         // 0x1C8
    char _unk0x1D0[0x14];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_140B5E340_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};
struct Object_140B5E340_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140B5E340_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4F];
    void* p50;                          // 0x50
    char _unk0x58[0x10];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
};
struct Object_140B5E340_4
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140B5E340_5
{
    long long _unk0x00[2];
};

extern char g_0000000145CFA8C0[];   // 0x0000000145CFA8C0
extern char g_0000000145CFA900[];   // 0x0000000145CFA900
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409A68D0(unsigned char, D2DrlgStrc*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409A7AA0(D2DrlgLevelStrc*, int*, int*, int*, int*);   // 0x00000001409A7AA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140A2B160(void*, Object_140A2B160_1*, int, int);   // 0x0000000140A2B160
int sub_0000000140A2B380(void*, void*, int);   // 0x0000000140A2B380
void* sub_0000000140B5BAB0(void*, int, int, int, int);   // 0x0000000140B5BAB0
void DRLGMAZE_ScanReplaceSpecialPreset(void*, Object_140B5D0B0*, Object_140B5D0B0_1*);   // 0x0000000140B5D0B0
extern "C" void exit(int);

// 0x0000000140B5E340
void DRLGMAZE_PlaceAct1Barracks(unsigned char nArg1, Object_140B5E340* pArg2)
{
    Object_140B5E340_1* pLocal1 = (Object_140B5E340_1*)sub_00000001409A68D0(nArg1, (D2DrlgStrc*)pArg2->p1C8, 27);
    Object_140B5E340_2* pLocal2 = (Object_140B5E340_2*)pLocal1->p18;
    int nLocal3 = pLocal2->n08;
    if (!((long long*)g_0000000145CFA8C0)[nLocal3])
    {
        sub_00000001409A7A00();
#line 1896 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("scpfnGetRoom[nFile]");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B5E340_3* pLocal4 = (Object_140B5E340_3*)((void* (*)(void*))((void*)((long long*)g_0000000145CFA8C0)[nLocal3]))(pArg2);
    if (!pLocal4)
    {
        sub_00000001409A7A00();
#line 1900 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B5E340_4* pLocal5 = (Object_140B5E340_4*)pArg2->p18;
    int nLocal6 = pLocal1->n24;
    int nLocal7 = pLocal1->n28;
    switch (nLocal3)
    {
    case 0:
    {
        pLocal4 = (Object_140B5E340_3*)sub_0000000140B5BAB0(pLocal4, 2, 167, nLocal3, 1);
        sub_0000000140A2B160(&pLocal4->n00, (Object_140A2B160_1*)pLocal1, 2, 0);
        nLocal6 -= pLocal5->n10 + pLocal4->n68;
        nLocal7 += pLocal1->n30 / 2 - pLocal4->n6C;
        break;
    }
    case 1:
    {
        pLocal4 = (Object_140B5E340_3*)sub_0000000140B5BAB0(pLocal4, 3, 167, nLocal3, 1);
        sub_0000000140A2B160(&pLocal4->n00, (Object_140A2B160_1*)pLocal1, 3, 0);
        nLocal6 = nLocal6 + (pLocal1->n2C / 2 - pLocal4->n68) - 6;
        nLocal7 -= pLocal5->n14 + pLocal4->n6C;
        break;
    }
    case 2:
    {
        pLocal4 = (Object_140B5E340_3*)sub_0000000140B5BAB0(pLocal4, 0, 167, nLocal3, 1);
        sub_0000000140A2B160(&pLocal4->n00, (Object_140A2B160_1*)pLocal1, 0, 0);
        nLocal6 += pLocal1->n2C - pLocal4->n68;
        nLocal7 = nLocal7 + (pLocal1->n30 / 2 - pLocal4->n6C) + 1;
    }
    }
    if ((int)(long long)sub_0000000140490FC0(&pArg2->n1E4, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 0x79F))
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg2, (Object_140B5D0B0*)(&((Object_140B5E340_5*)g_0000000145CFA900)[nLocal3 + 0]), (Object_140B5D0B0_1*)(&nLocal3));
        DRLGMAZE_ScanReplaceSpecialPreset(pArg2, (Object_140B5D0B0*)((Object_140B5E340_5*)g_0000000145CFA900 + (nLocal3 + 4)), (Object_140B5D0B0_1*)(&nLocal3));
    }
    else
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg2, (Object_140B5D0B0*)((Object_140B5E340_5*)g_0000000145CFA900 + (nLocal3 + 4)), (Object_140B5D0B0_1*)(&nLocal3));
        DRLGMAZE_ScanReplaceSpecialPreset(pArg2, (Object_140B5D0B0*)(&((Object_140B5E340_5*)g_0000000145CFA900)[nLocal3 + 0]), (Object_140B5D0B0_1*)(&nLocal3));
    }
    pLocal4 = (Object_140B5E340_3*)pArg2->p10;
    while (pLocal4)
    {
        pLocal4->n68 += nLocal6;
        pLocal4->n6C += nLocal7;
        pLocal4 = (Object_140B5E340_3*)pLocal4->p50;
    }
    int nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10 = 0;
    int nLocal11 = 0;
    sub_00000001409A7AA0((D2DrlgLevelStrc*)pArg2, &nLocal8, &nLocal9, &nLocal10, &nLocal11);
    pArg2->n24 = nLocal8;
    pArg2->n28 = nLocal9;
    pArg2->n2C = nLocal10 - nLocal8;
    pArg2->n30 = nLocal11 - nLocal9;
    if (!sub_0000000140A2B380(&pArg2->n24, &pLocal1->n24, -1))
    {
        sub_00000001409A7A00();
#line 1987 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("DrlgCoordsCompare(&ptDrlgLevel->tCoords, &ptCourtyard->tCoords, -1)");
        sub_00000001409AC000();
        exit(-1);
    }
}
