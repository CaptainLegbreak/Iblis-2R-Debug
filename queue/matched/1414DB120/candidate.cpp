// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414A0E10;
struct Object_1414DB120;
struct Object_1414DB120_1;
struct Object_1414DB120
{
    __m128 n00;                         // 0x00
};
struct Object_1414DB120_1
{
    __m128 n00;                         // 0x00
};

void* sub_000000014149D1E0();   // 0x000000014149D1E0
void sub_00000001414A0E10(Object_1414A0E10*, void*, void*, void*);   // 0x00000001414A0E10
bool sub_00000001414DAAF0(void*);   // 0x00000001414DAAF0

// 0x00000001414DB120
void sub_00000001414DB120(void* pArg1, Object_1414DB120_1* pArg2, Object_1414DB120* pArg3)
{
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsBody.cpp"
    D2_ASSERT_TEXT(sub_00000001414DAAF0(pArg1), "IsValid()");
    void* pLocal1 = sub_000000014149D1E0();
    __m128 nLocal2 = pArg3->n00;
    __m128 nLocal3 = pArg2->n00;
    __m128 nLocal4 = nLocal2;
    __m128 nLocal5 = nLocal3;
    sub_00000001414A0E10((Object_1414A0E10*)pLocal1, pArg1, &nLocal5, &nLocal4);
}
