// The code of 0x000000014352E5F0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class StateType_143591340 : unsigned char
{
    Own = 2
};
struct Object_143591340
{
    virtual void v0();
    virtual void v1();
    virtual StateType_143591340 GetStateType();
    char _unk0x08[0x30];
    char a38[1];                            // 0x38
};
void* sub_00000001435915A0(void*, void*, void*);   // 0x00000001435915A0

// 0x0000000143591340
void* sub_0000000143591340(Object_143591340* pThis, void* pResult)
{
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_state.h"
    D2_ASSERT_TEXT(StateType_143591340::Own == pThis->GetStateType(), "T::StateType == GetStateType()");
    sub_00000001435915A0(pResult, pThis->a38, pThis);
    return pResult;
}
