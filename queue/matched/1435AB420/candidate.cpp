// The code of 0x000000014352E5F0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class StateType_1435AB420 : unsigned char
{
    Own = 7
};
struct Object_1435AB420
{
    virtual void v0();
    virtual void v1();
    virtual StateType_1435AB420 GetStateType();
    char _unk0x08[0x30];
    char a38[1];                            // 0x38
};
void* sub_00000001435AB510(void*, void*, void*);   // 0x00000001435AB510

// 0x00000001435AB420
void* sub_00000001435AB420(Object_1435AB420* pThis, void* pResult)
{
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_state.h"
    D2_ASSERT_TEXT(StateType_1435AB420::Own == pThis->GetStateType(), "T::StateType == GetStateType()");
    sub_00000001435AB510(pResult, pThis->a38, pThis);
    return pResult;
}
