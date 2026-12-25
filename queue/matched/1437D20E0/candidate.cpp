// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall ReleaseMutex(void*);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_1437D20E0;
struct Object_1437D20E0
{
    void* p00;                          // 0x00
};


// 0x00000001437D20E0
void sub_00000001437D20E0(Object_1437D20E0* pArg1)
{
    if (pArg1->p00)
    {
#line 34 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\named_mutex.win32.cpp"
        D2_ASSERT_TEXT(!ReleaseMutex(pArg1->p00), "!ReleaseMutex(m.handle)");
        CloseHandle(pArg1->p00);
    }
}
