// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_1437C1740;
struct Object_1437C1740_1;
struct Object_1437C1740
{
    void* p00;                          // 0x00
};
struct Object_1437C1740_1
{
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
void sub_00000001437C1950(void*);   // 0x00000001437C1950
void* sub_00000001437C19A0(void*, void*, void*);   // 0x00000001437C19A0
extern "C" unsigned long long strlen(const char*);

// 0x00000001437C1740
int sub_00000001437C1740(Object_1437C1740* pArg1, void* pArg2, int nArg3)
{
#line 14 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\library.win32.cpp"
    D2_ASSERT_TEXT(!pArg1->p00, "library.handle == nullptr");
    if (false)
    {
        sub_00000001437C1950(&nArg3);
    }
    Object_1437C1740_1 tLocal2 = {};
    void* pLocal1 = LoadLibraryW(sub_00000001437C19A0(&tLocal2, _alloca(strlen((const char*)pArg2) * 2 + 2), pArg2));
    if (!pLocal1)
    {
        int nLocal3 = bcWin32Result(GetLastError());
        return nLocal3;
    }
    pArg1->p00 = pLocal1;
    return g_000000014826FEB8;
}
