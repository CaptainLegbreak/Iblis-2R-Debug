// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409FC380;
struct Object_1409FC380_1;
struct Object_1409FC380_1
{
    char _unk0x00[0x40];
    void* ap40[1];                          // 0x40
    char _unk0x48[0x10];
    void* ap58[1];                          // 0x58
    char _unk0x60[0x1B8];
    void* p218;                             // 0x218
};
struct Object_1409FC380
{
    char _unk0x00[0x10];
    Object_1409FC380_1* p10;                // 0x10
};

extern char g_0000000149E91600[];   // 0x0000000149E91600
void sub_00000001409A5450(void*);   // 0x00000001409A5450
void sub_0000000140A046D0(void*, void*);   // 0x0000000140A046D0
void sub_0000000140A09770(void*, void*);   // 0x0000000140A09770
void sub_0000000140B2B4E0(void*);   // 0x0000000140B2B4E0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x00000001409FC380
void sub_00000001409FC380(Object_1409FC380* pArg1)
{
    Object_1409FC380* ptUnit = pArg1;
#line 4610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 4612 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(ptUnit->p10, "ptUnit->uTypeData.ptPlrInfo");
    if (ptUnit->p10->p218)
        sub_0000000140A09770(g_0000000149E91600, ptUnit->p10->p218);
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        sub_00000001409A5450(ptUnit->p10->ap40[nLocal1]);
        sub_0000000140B2B4E0(ptUnit->p10->ap58[nLocal1]);
    }
    void* pLocal2 = sub_0000000141A00380();
    Object_1409FC380_1* pLocal3 = ptUnit->p10;
    sub_0000000140A046D0(pLocal2, pLocal3);
    ptUnit->p10 = nullptr;
}
