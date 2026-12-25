// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B3D720;
struct Object_140B3D720_1;
struct Object_140B3D720_2;
struct Object_140B3D720_3;
struct Object_140B3D720_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B3D720_2
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
};
struct Object_140B3D720_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_140B3D720_2* p08;                // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x38];
    int n60;                                // 0x60
    char _unk0x64[0x24];
    Object_140B3D720_1* p88;                // 0x88
    void* p90;                              // 0x90
};
struct Object_140B3D720
{
    char _unk0x00[0x1C0];
    Object_140B3D720_1* p1C0;               // 0x1C0
};

extern char g_0000000149E92BB8[];   // 0x0000000149E92BB8
void* sub_00000001403A6350(void*, int);   // 0x00000001403A6350
int sub_0000000140491100(void*, int);   // 0x0000000140491100
int DataTablesGetDrlgPresets(unsigned char);   // 0x00000001404E9950
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AF930(unsigned char, int);   // 0x00000001409AF930
void* sub_0000000140B46CB0(void*);   // 0x0000000140B46CB0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B3D720
void* sub_0000000140B3D720(unsigned char nArg1, Object_140B3D720* pArg2, int nArg3, Object_140B3D720_3* pArg4, void* pArg5)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 2291 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((nArg3 < DataTablesGetDrlgPresets(nArg1) ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 2292 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ePresetDef < DataTablesGetDrlgPresets(ver)");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B3D720_1* pLocal1 = (Object_140B3D720_1*)sub_0000000140B46CB0(sub_0000000141A00380());
    pLocal1->p08 = (Object_140B3D720_2*)sub_00000001409AF930(nArg1, nArg3);
    pLocal1->n00 = nArg3;
    pLocal1->n04 = sub_0000000140491100(pArg5, pLocal1->p08->n3C);
    pLocal1->n18 = pArg4->n00;
    pLocal1->n1C = pArg4->n04;
    pLocal1->p90 = sub_00000001403A6350(g_0000000149E92BB8, 5);
    if ((pLocal1->p90 < (void*)-2 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 2306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptRegion->uniqueId < UINT64_MAX - 1");
        sub_00000001409AC000();
        exit(-1);
    }
    if (pLocal1->p08->n24 != 0 && pLocal1->p08->n28 != 0)
    {
        pLocal1->n20 = pLocal1->p08->n24;
        pLocal1->n24 = pLocal1->p08->n28;
    }
    else
    {
        pLocal1->n20 = pArg4->n08;
        pLocal1->n24 = pArg4->n0C;
    }
    if (pLocal1->n20 == 0)
    {
        sub_00000001409A7A00();
#line 2320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptRegion->tCoords.nSizeTileX");
        sub_00000001409AC000();
        exit(-1);
    }
    if (pLocal1->n24 == 0)
    {
        sub_00000001409A7A00();
#line 2321 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptRegion->tCoords.nSizeTileY");
        sub_00000001409AC000();
        exit(-1);
    }
    pLocal1->n60 = 1;
    pLocal1->p88 = pArg2->p1C0;
    pArg2->p1C0 = pLocal1;
    return pLocal1;
}
