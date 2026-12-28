// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "malloc.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "PANIC", text, false }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void* __stdcall CreateMutexW(int, int, void*);
struct Object_1437D2000;
struct Object_1437D2000_1;
struct Object_1437D2000
{
    void* p00;                          // 0x00
};
struct Object_1437D2000_1
{
};

void sub_00000001437CFEE0();   // 0x00000001437CFEE0
void* sub_00000001437D2380(void*, void*, void*);   // 0x00000001437D2380
extern "C" unsigned long long strlen(const char*);

// 0x00000001437D2000
bool sub_00000001437D2000(Object_1437D2000* pArg1, void* pArg2)
{
    Object_1437D2000_1 tLocal1 = {};
    pArg1->p00 = CreateMutexW(0, 0, sub_00000001437D2380(&tLocal1, _alloca(strlen((const char*)pArg2) * 2 + 2), pArg2));
    if (!pArg1->p00)
    {
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\named_mutex.win32.cpp"
        D2_ASSERT_FAIL("Failed to create bcRecursiveNamedMutex.");
        sub_00000001437CFEE0();
    }
    return true;
}
