// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void* __stdcall CreateFileW(void*, int, int, int, int, int, void*);
struct Object_143745070;
struct Object_143745070
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

int sub_0000000143745720(int);   // 0x0000000143745720

// 0x0000000143745070
bool sub_0000000143745070(Object_143745070* pArg1, void* pArg2, int nArg3)
{
#line 249 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\windows\\file_stream.cpp"
    D2_ASSERT_TEXT(pArg1->p20 == (void*)-1, "handle == invalid_handle");
    pArg1->p20 = CreateFileW(pArg2, -0x40000000, 1, 0, sub_0000000143745720(nArg3), 128, 0);
    return pArg1->p20 != (void*)-1;
}
