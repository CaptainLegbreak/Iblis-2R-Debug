// The code of 0x000000014352E5F0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class StateType_143559A60 : unsigned char
{
    Own = 8
};
struct Object_143559A60
{
    virtual void v0();
    virtual void v1();
    virtual StateType_143559A60 GetStateType();
    char _unk0x08[0x30];
    char a38[1];                            // 0x38
};
void* sub_000000014355BF40(void*, void*, void*);   // 0x000000014355BF40

// 0x0000000143559A60
void* sub_0000000143559A60(Object_143559A60* pThis, void* pResult)
{
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_state.h"
    D2_ASSERT_TEXT(StateType_143559A60::Own == pThis->GetStateType(), "T::StateType == GetStateType()");
    sub_000000014355BF40(pResult, pThis->a38, pThis);
    return pResult;
}
