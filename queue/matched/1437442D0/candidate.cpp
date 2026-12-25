// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_1437442D0;
struct Object_1437442D0_1;
struct Object_1437442D0
{
    void* p00;                          // 0x00
};
struct Object_1437442D0_1
{
    void* p00;                          // 0x00
};

void* sub_00000001437452D0(void*);   // 0x00000001437452D0

// 0x00000001437442D0
void sub_00000001437442D0(Object_1437442D0* pArg1) noexcept
{
#line 159 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\windows\\file_stream.cpp"
    D2_ASSERT_TEXT(pArg1->p00 != (void*)-1, "handle != invalid_handle");
    CloseHandle(((Object_1437442D0_1*)sub_00000001437452D0(&pArg1->p00))->p00);
    pArg1->p00 = (void*)0xFFFFFFFFFFFFFFFFULL;
}
