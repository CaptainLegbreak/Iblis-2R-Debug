// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140341060(D2AssertSite*, const char*, ...);   // 0x0000000140341060
// iblis: differs the object is seen here through a placeholder type of this unit
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140341060(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Interface_1413CF700
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};

void* sub_00000001416FE240();   // 0x00000001416FE240

// 0x00000001413CF700
void* sub_00000001413CF700(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001416FE240();
    void* data = ((Interface_1413CF700*)pLocal1)->vf1((void*)((long long)pArg2 << 1), 1);
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\include\\entt_config.h"
    D2_ASSERT_TEXT_MESSAGE(data, "data", "Unable to allocate for entity pool");
    return data;
}
