// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14352C880;
struct Object_143661D40;
struct Object_1435AA740;
struct Object_1435AA740_1;
struct Object_1435AA740
{
    char _unk0x00[0x10];
    Object_1435AA740_1* p10;            // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x77];
    void* pB8;                          // 0xB8
    void* pC0;                          // 0xC0
};
struct Object_1435AA740_1
{
    void* p00;                          // 0x00
};

bool sub_0000000143520F50(void*, void*);   // 0x0000000143520F50
void sub_000000014352C880(Object_14352C880*, void*);   // 0x000000014352C880
bool sub_00000001435314D0(void*, void*);   // 0x00000001435314D0
bool sub_000000014355C920(void*, void*);   // 0x000000014355C920
bool sub_00000001435AB7C0(void*, void*);   // 0x00000001435AB7C0
unsigned char sub_0000000143661D40(Object_143661D40*, void*);   // 0x0000000143661D40

// 0x00000001435AA740
void sub_00000001435AA740(Object_1435AA740* pArg1)
{
    switch (pArg1->n40)
    {
    case 1:
    case 4:
#line 498 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
        D2_ASSERT_TEXT(sub_0000000143520F50(&pArg1->pB8, (void*)""), "m_aioOp != aioInvalidAsyncOp");
#line 499 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
        D2_ASSERT_TEXT(sub_00000001435314D0(&pArg1->pC0, (void*)""), "m_downloadOp == tactInvalidAsyncOp");
        sub_0000000143661D40((Object_143661D40*)pArg1->p10->p00, pArg1->pB8);
        return;
    case 3:
#line 503 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
        D2_ASSERT_TEXT(sub_00000001435AB7C0(&pArg1->pB8, (void*)""), "m_aioOp == aioInvalidAsyncOp");
#line 504 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
        D2_ASSERT_TEXT(sub_000000014355C920(&pArg1->pC0, (void*)""), "m_downloadOp != tactInvalidAsyncOp");
        sub_000000014352C880((Object_14352C880*)pArg1->p10, pArg1->pC0);
        return;
    default:
#line 508 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
        D2_ASSERT_TEXT(sub_00000001435AB7C0(&pArg1->pB8, (void*)""), "m_aioOp == aioInvalidAsyncOp");
#line 509 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_config_read_state.cpp"
        D2_ASSERT_TEXT(sub_00000001435314D0(&pArg1->pC0, (void*)""), "m_downloadOp == tactInvalidAsyncOp");
    }
}
