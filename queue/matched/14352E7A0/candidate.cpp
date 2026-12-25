// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14352E7A0;
struct Object_14352E7A0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Interface_14352E7A0
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
};

void sub_000000014352FDB0(void*, void*, void*);   // 0x000000014352FDB0

// 0x000000014352E7A0
void* sub_000000014352E7A0(Object_14352E7A0* pArg1, void* pArg2)
{
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_state.h"
    D2_ASSERT_TEXT((E8)((Interface_14352E7A0*)pArg1)->vf2() == E8(), "T::StateType == GetStateType()");
    sub_000000014352FDB0(pArg2, &pArg1->n38, pArg1);
    return pArg2;
}
