// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct sub_000000014033A950_Object;
struct Object_142FC2320;
struct Object_142FC2320_1;
struct Object_142FC2320
{
    void* _unk0x00[2];
};
struct Object_142FC2320_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x157];
    unsigned char n160;                 // 0x160
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000142FD53C0(void*, void*);   // 0x0000000142FD53C0
void* sub_0000000142FD55B0(void*);   // 0x0000000142FD55B0

// 0x0000000142FC2320
void sub_0000000142FC2320(Object_142FC2320_1* pArg1, void* pArg2)
{
    Object_142FC2320 tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n160);
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp"
    D2_ASSERT_TEXT(!sub_0000000142FD55B0(&pArg1->n08), "m_animations.size() == 0");
    void* pLocal2 = &pArg1->n08;
    sub_0000000142FD53C0(pLocal2, pArg2);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
