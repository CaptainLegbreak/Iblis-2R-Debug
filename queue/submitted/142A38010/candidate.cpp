// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void __stdcall FormatMessageW(int, int, int, int, void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
extern "C" __declspec(dllimport) void __stdcall LocalFree(void*);
extern "C" __declspec(dllimport) void __stdcall MessageBoxA(int, void*, void*, int);
struct Object_142A38010;
struct Object_142A38010_1;
struct Object_142A38010
{
    void* _unk0x00[128];
};
struct Object_142A38010_1
{
    long long _unk0x00[128];
};

int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
void sub_000000014093D850(void*);   // 0x000000014093D850
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void sub_0000000142A38B60(void*);   // 0x0000000142A38B60

// 0x0000000142A38010
void sub_0000000142A38010(void* pArg1, int nArg2)
{
    Object_142A38010 tLocal2 = {};
    void* pLocal1 = 0;
    FormatMessageW(0x1300, 0, WSAGetLastError(), 0x400, &pLocal1, 0, 0);
    sub_0000000140362420(&tLocal2, (void*)1024, (void*)"%s@%d %s: %S", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNetSelect.cpp", nArg2, pArg1, pLocal1);
    LocalFree(pLocal1);
    void* pLocal3 = &tLocal2;
    Object_142A38010_1 tLocal4 = {};
    sub_0000000140362420(&tLocal4, (void*)1024, (void*)"Your system may be low on memory.\r\nPlease close some programs (or browser tabs) and try again.\r\n\r\n%s", &tLocal2);
    MessageBoxA(0, &tLocal4, (void*)"Network Initialization Failed", 0x1030);
    if (false)
    {
        sub_0000000142A38B60(&tLocal2);
    }
    if (false)
    {
        sub_0000000140DFE360(&nArg2);
    }
    if (false)
    {
        sub_000000014093D850(&pArg1);
    }
    if (false)
    {
        sub_000000014093D850(&pLocal3);
    }
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsConnectionNetSelect.cpp"
    D2_ASSERT_TEXT(!pLocal3, "!assertString");
}
