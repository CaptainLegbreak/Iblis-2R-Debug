// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140B3EEC0_1;
struct D2PresetRegionStrc;
struct Object_140B3DE80;
struct Object_140B3DE80_1;
struct Object_140B3DE80_3;
struct Object_140B3DE80_4;
struct Object_140B3DE80_5;
struct D2DrlgLevelStrc;
struct Object_140B3DE80
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    void* p48;                          // 0x48
    char _unk0x50[0x8];
    int n58;                            // 0x58
    char _unk0x5C[0x3C];
    D2DrlgLevelStrc* p98;               // 0x98
};
struct Object_140B3DE80_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct D2PresetRegionStrc
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    Object_140B3DE80_3* p08;            // 0x08
    Object_140B3DE80_5* ptFile;         // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x38];
    int n60;                            // 0x60
};
struct Object_140B3DE80_4
{
    int _unk0x00[15];
};
struct Object_140B3DE80_3
{
    char _unk0x00[0x40];
    Object_140B3DE80_4 a40[1];
};
struct Object_140B3DE80_5
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x1F8];
    int nLevelId;                       // 0x1F8
};

int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
bool sub_0000000140546570(D2AssertSite*, const void*);   // 0x0000000140546570
// iblis: differs the variables are handed on by their address
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_0000000140B3EEC0(unsigned char, Object_140B3EEC0_1*, void*);   // 0x0000000140B3EEC0
void sub_0000000140B41330(unsigned char, void*, void*);   // 0x0000000140B41330
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B41A60(unsigned char, D2PresetRegionStrc*);   // 0x0000000140B41A60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B41C70(unsigned char, D2PresetRegionStrc*);   // 0x0000000140B41C70
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void exit(int);

// 0x0000000140B3DE80
void sub_0000000140B3DE80(unsigned char nArg1, Object_140B3DE80* pArg2)
{
    if (!pArg2)
    {
        sub_00000001409A7A00();
#line 1400 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B3DE80_1* pLocal1 = (Object_140B3DE80_1*)pArg2->p48;
    D2PresetRegionStrc* pLocal2 = (D2PresetRegionStrc*)pLocal1->p08;
    if (!pLocal2->ptFile)
    {
        void* pLocal3 = &pLocal2->p08->a40[pLocal2->n04];
        sub_0000000140B3EEC0(nArg1, (Object_140B3EEC0_1*)(&pLocal2->ptFile), pLocal3);
        if (pLocal2->ptFile->n14 != pLocal2->n20)
        {
            char aLocal4[256] = "";
            sub_0000000140367BA0(aLocal4, (void*)"File's X (%d) != Region's X (%d): %s", pLocal2->ptFile->n14, pLocal2->n20, pLocal3);
#line 1418 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
            BC_ASSERT_WITH(false, "false", "szTemp", sub_0000000140546570, aLocal4);
        }
        if (pLocal2->ptFile->n18 != pLocal2->n24)
        {
            char aLocal5[256] = "";
            sub_0000000140367BA0(aLocal5, (void*)"File's Y (%d) != Region's Y (%d): %s", pLocal2->ptFile->n18, pLocal2->n24, pLocal3);
#line 1427 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
            BC_ASSERT_WITH(false, "false", "szTemp", sub_0000000140546570, aLocal5);
        }
        sub_0000000140B41330(nArg1, pLocal2, &pArg2->n30);
    }
    if (pLocal2->n60 == 1)
    {
        pLocal2->n60 = 0;
        switch (pLocal2->n00)
        {
        case 1:
        case 3:
        case 26:
        case 27:
        case 28:
        case 300:
            if (pArg2->n58 & 0x40000)
            {
                sub_0000000140B41A60(nArg1, (D2PresetRegionStrc*)pLocal2);
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            if (pArg2->p98->nLevelId == 2 && pLocal2->n04 == 3)
            {
                sub_0000000140B41C70(nArg1, (D2PresetRegionStrc*)pLocal2);
            }
        }
    }
    pArg2->n58 |= 0x2000000;
}
