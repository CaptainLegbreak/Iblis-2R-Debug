// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


extern char g_000000014B83A570[];   // 0x000000014B83A570
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000143EBAC00(void*);   // 0x0000000143EBAC00

// 0x0000000143EB9E70
void* sub_0000000143EB9E70()
{
    void* ptHash = sub_0000000143EBAC00(g_000000014B83A570);
#line 55 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\FindTiles.cpp"
    D2_ASSERT_TEXT(ptHash, "ptHash");
    sub_00000001403361E0(ptHash, (void*)1024);
    return ptHash;
}
