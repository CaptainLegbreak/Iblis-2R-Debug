// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall WaitForSingleObject(void*, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_14361A920;
struct Object_14361A920
{
    void* p00;                          // 0x00
};

extern long long g_000000014823E058;   // 0x000000014823E058
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014361A920
bool sub_000000014361A920(Object_14361A920* pArg1, void* pArg2)
{
#line 183 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(sub_0000000140388CF0((long long)pArg2, g_000000014823E058), "dt >= bcDuration_Zero");
    void* pLocal1 = sub_0000000140396220(pArg2);
    unsigned int nLocal2 = *(int*)((char*)&pLocal1 + 0);
    if ((void*)(unsigned long long)nLocal2 != pLocal1)
    {
        nLocal2 = 0xFFFFFFFF;
    }
    switch ((unsigned int)WaitForSingleObject(pArg1->p00, nLocal2))
    {
    case 0:
        return true;
    case 128:
        LogWrite("casc", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 203, "Index writer lock acquired from an abandoned wait.");
        return true;
    case 258:
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 209, "Timed out when trying to acquire index writer lock.");
        return false;
    case -1:
    {
        int nLocal3 = GetLastError();
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 216, "Failed to acquire index writer lock. Error (%d)", nLocal3);
        return false;
    }
    default:
#line 221 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
}
