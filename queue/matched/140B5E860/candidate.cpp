// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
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
struct Object_140B5E860_1;
struct Object_140B5E860_2;
struct Object_140B5E860_3;
struct Object_140B5E860_4;
struct D2DrlgStrc
{
    char _unk0x00[0x890];
    unsigned char nAct;                 // 0x890
};
struct Object_140B5E860_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0xC];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x194];
    D2DrlgStrc* p1C8;                   // 0x1C8
    char _unk0x1D0[0x14];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_140B5E860_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4F];
    void* p50;                          // 0x50
    char _unk0x58[0x10];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
};
struct Object_140B5E860_3
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    int n30;                            // 0x30
};
struct Object_140B5E860_4
{
    long long _unk0x00[2];
};

extern char g_0000000145CFA9F8[];   // 0x0000000145CFA9F8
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
void sub_0000000140B5C1C0(D2DrlgLevelStrc*, int, D2DrlgLevelStrc*);   // 0x0000000140B5C1C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5CEB0(D2DrlgLevelStrc*);   // 0x0000000140B5CEB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5D030(D2DrlgLevelStrc*);   // 0x0000000140B5D030
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_ScanReplaceSpecialPreset(void*, Object_140B5D0B0*, Object_140B5D0B0_1*);   // 0x0000000140B5D0B0
extern "C" void exit(int);

// 0x0000000140B5E860
void DRLGMAZE_PlaceAct4Lava(unsigned char nArg1, Object_140B5E860_1* pArg2)
{
    if (pArg2->p1C8->nAct == 4)
    {
        return;
    }
    Object_140B5E860_3* pLocal1 = (Object_140B5E860_3*)sub_00000001409A68D0(nArg1, (D2DrlgStrc*)pArg2->p1C8, 108);
    Object_140B5E860_2* pLocal2 = 0;
    pLocal2 = (Object_140B5E860_2*)sub_0000000140B5D030((D2DrlgLevelStrc*)pArg2);
    pLocal2 = (Object_140B5E860_2*)sub_0000000140B5BAB0(pLocal2, 3, 852, -1, 1);
    pLocal2 = (Object_140B5E860_2*)sub_0000000140B5CEB0((D2DrlgLevelStrc*)pArg2);
    pLocal2 = (Object_140B5E860_2*)sub_0000000140B5BAB0(pLocal2, 1, 855, -1, 1);
    pLocal2 = (Object_140B5E860_2*)sub_0000000140B5BAB0(pLocal2, 1, 856, -1, 0);
    pLocal2 = (Object_140B5E860_2*)sub_0000000140B5BAB0(pLocal2, 1, 856, -1, 0);
    sub_0000000140A2B160(&pLocal2->n00, (Object_140A2B160_1*)pLocal1, 1, 0);
    int nLocal3 = pLocal1->n24 + pLocal2->n70 * 2 - pLocal2->n68;
    int nLocal4 = pLocal1->n28 + pLocal1->n30 - pLocal2->n6C;
    DRLGMAZE_ScanReplaceSpecialPreset(pArg2, (Object_140B5D0B0*)((Object_140B5E860_4*)g_0000000145CFA9F8 + (unsigned int)(long long)sub_0000000140490FC0(&pArg2->n1E4, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 0x7E7)), 0);
    sub_0000000140B5C1C0((D2DrlgLevelStrc*)pArg2, 836, (D2DrlgLevelStrc*)pLocal2);
    pLocal2 = (Object_140B5E860_2*)pArg2->p10;
    while (pLocal2)
    {
        pLocal2->n68 += nLocal3;
        pLocal2->n6C += nLocal4;
        pLocal2 = (Object_140B5E860_2*)pLocal2->p50;
    }
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    sub_00000001409A7AA0((D2DrlgLevelStrc*)pArg2, &nLocal5, &nLocal6, &nLocal7, &nLocal8);
    pArg2->n24 = nLocal5;
    pArg2->n28 = nLocal6;
    pArg2->n2C = nLocal7 - nLocal5;
    pArg2->n30 = nLocal8 - nLocal6;
    if (!sub_0000000140A2B380(&pArg2->n24, &pLocal1->n24, -1))
    {
        sub_00000001409A7A00();
#line 2052 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("DrlgCoordsCompare(&ptDrlgLevel->tCoords, &ptDiabLevel->tCoords, -1)");
        sub_00000001409AC000();
        exit(-1);
    }
}
