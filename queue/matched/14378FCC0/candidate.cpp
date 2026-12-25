// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void __stdcall Sleep(int);

extern long long g_000000014826E608;   // 0x000000014826E608
bool sub_0000000140388CB0(long long, long long);   // 0x0000000140388CB0
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* sub_000000014068D970(void*, void*);   // 0x000000014068D970

// 0x000000014378FCC0
void sub_000000014378FCC0(void* pArg1)
{
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\thread.win32.cpp"
    D2_ASSERT_TEXT(sub_0000000140388CF0((long long)pArg1, g_000000014826E608), "dt >= bcDuration_Zero");
    void* pLocal1 = sub_00000001403EE5A0();
    void* pLocal2 = sub_0000000140396220(pArg1);
    unsigned int nLocal3 = *(int*)((char*)&pLocal2 + 0);
    if ((void*)(unsigned long long)nLocal3 != pLocal2)
    {
        Sleep(-1);
        return;
    }
    if (nLocal3 > 1)
    {
        Sleep(nLocal3 - 1);
    }
    void* pLocal5;
    void* pLocal4;
    while ((pLocal4 = sub_00000001403EE5A0(), pLocal5 = sub_000000014068D970(pLocal4, pLocal1), sub_0000000140388CB0((long long)pLocal5, (long long)pArg1)))
    {
        _mm_pause();
    }
}
