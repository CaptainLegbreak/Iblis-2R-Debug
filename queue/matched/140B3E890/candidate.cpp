// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C5E0(D2AssertSite*, const char*, ...);   // 0x000000014040C5E0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014040C5E0(&site, message); }() && (__debugbreak(), 0))))

struct Object_140B3E890;
struct Object_140B3E890_1;
struct Object_140B3E890_2;
struct Object_140B3E890_2
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_140B3E890_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140B3E890
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    Object_140B3E890_1* p18;                // 0x18
    char _unk0x20[0x1A8];
    void* p1C8;                             // 0x1C8
    char _unk0x1D0[0x14];
    unsigned char n1E4;                     // 0x1E4
    char _unk0x1E5[0x13];
    int n1F8;                               // 0x1F8
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void sub_00000001409A7220(unsigned char, void*, void*);   // 0x00000001409A7220
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AFA00(unsigned char, int);   // 0x00000001409AFA00
void* sub_0000000140B46B90(void*);   // 0x0000000140B46B90
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B3E890
void sub_0000000140B3E890(unsigned char nArg1, Object_140B3E890* pArg2)
{
    if ((pArg2->n00 == 2 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 2679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->eDrlgType == DRLG_TYPE_PRESET");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B3E890_1* pLocal1 = (Object_140B3E890_1*)sub_0000000140B46B90(sub_0000000141A00380());
    Object_140B3E890_2* ptPresetDef = (Object_140B3E890_2*)sub_00000001409AFA00(nArg1, pArg2->n1F8);
#line 2683 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_ASSERT_MESSAGE(ptPresetDef, "Level labeled as Preset, but no preset claims the level");
    pArg2->p18 = pLocal1;
    if (ptPresetDef->n3C != 0)
        pLocal1->n08 = sub_0000000140491100(&pArg2->n1E4, ptPresetDef->n3C);
    else
        pLocal1->n08 = -1;
    sub_00000001409A7220(nArg1, pArg2->p1C8, pArg2);
}
