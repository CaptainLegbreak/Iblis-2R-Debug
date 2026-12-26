// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414DADB0;
struct Object_1414DADB0_Base
{
    __m128 n00;                         // 0x00
};
struct Object_1414DADB0 : Object_1414DADB0_Base
{
};
struct Object_1414DADB0_1;
struct Object_1414DADB0_1
{
    void* p00;                          // 0x00
    Object_1414DADB0 sub_00000001414DADB0();
};

bool sub_00000001414DAAF0(void*);   // 0x00000001414DAAF0
__m128 sub_000000014186AB80(void*);   // 0x000000014186AB80
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x00000001414DADB0
Object_1414DADB0 Object_1414DADB0_1::sub_00000001414DADB0()
{
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsBody.cpp"
    D2_ASSERT_TEXT(sub_00000001414DAAF0(this), "IsValid()");
    return { { sub_000000014186AB80(p00) } };
}
