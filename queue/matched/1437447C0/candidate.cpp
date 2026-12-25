// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void* __stdcall CreateFileW(void*, int, int, int, int, int, void*);
struct Object_1437447C0;
struct Object_1437447C0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};


// 0x00000001437447C0
bool sub_00000001437447C0(Object_1437447C0* pArg1, void* pArg2)
{
#line 179 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\windows\\file_stream.cpp"
    D2_ASSERT_TEXT(pArg1->p18 == (void*)-1, "handle == invalid_handle");
    pArg1->p18 = CreateFileW(pArg2, (int)0x80000000, 7, 0, 3, 0, 0);
    return pArg1->p18 != (void*)-1;
}
