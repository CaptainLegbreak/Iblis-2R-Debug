// The code of 0x000000014352E5F0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class StateType_14358A5F0 : unsigned char
{
    Own = 9
};
struct Object_14358A5F0
{
    virtual void v0();
    virtual void v1();
    virtual StateType_14358A5F0 GetStateType();
    char _unk0x08[0x30];
    char a38[1];                            // 0x38
};
void* sub_000000014358B930(void*, void*, void*);   // 0x000000014358B930

// 0x000000014358A5F0
void* sub_000000014358A5F0(Object_14358A5F0* pThis, void* pResult)
{
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_state.h"
    D2_ASSERT_TEXT(StateType_14358A5F0::Own == pThis->GetStateType(), "T::StateType == GetStateType()");
    sub_000000014358B930(pResult, pThis->a38, pThis);
    return pResult;
}
