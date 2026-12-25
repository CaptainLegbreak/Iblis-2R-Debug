// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409E98A0;
struct Object_1409E98A0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0x34];
    float f80;                              // 0x80
    float f84;                              // 0x84
    float f88;                              // 0x88
};

float bcAbs(float);   // 0x000000014041B140
float sub_00000001409F3640(float, float, float);   // 0x00000001409F3640

// 0x00000001409E98A0
void sub_00000001409E98A0(Object_1409E98A0* pArg1, float fArg2)
{
    Object_1409E98A0* pLocal1 = pArg1;
    if (pLocal1->f80 == pLocal1->f84)
        return;
    if (pLocal1->n48 & 0x40)
        return;
    float fLocal2 = pLocal1->f88 * fArg2;
    float fLocal3 = pLocal1->f84 - pLocal1->f80;
    float fLocal4 = bcAbs(fLocal2);
    if (fLocal4 > bcAbs(fLocal3))
        pLocal1->f80 = pLocal1->f84;
    else
        pLocal1->f80 = sub_00000001409F3640(pLocal1->f80 + fLocal2, 0.0f, 64.0f);
#line 1861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    D2_ASSERT_TEXT((unsigned char)(int)pLocal1->f80 >= 0 && (unsigned char)(int)pLocal1->f80 < 64, "static_cast<BYTE>(ptPath->rDir) >= 0 && static_cast<BYTE>(ptPath->rDir) < PATH_NUM_DIRECTIONS");
}
