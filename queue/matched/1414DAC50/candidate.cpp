// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414DAC50;
struct Object_1414DAC50
{
    void* p00;                          // 0x00
};

bool sub_00000001414DAAF0(void*);   // 0x00000001414DAAF0
char sub_0000000141869A40(void*);   // 0x0000000141869A40

// 0x00000001414DAC50
bool sub_00000001414DAC50(Object_1414DAC50* pArg1)
{
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsBody.cpp"
    D2_ASSERT_TEXT(sub_00000001414DAAF0(pArg1), "IsValid()");
    return sub_0000000141869A40(pArg1->p00) == 1;
}
