// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C380(D2AssertSite*, const char*, ...);   // 0x000000014040C380
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C380(&site, message); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall bind(void*, void*, int);
struct D2AssertSite;
struct Object_1437CC410;
struct Object_1437CC410_1;
struct Object_1437CC410
{
    long long n00;                      // 0x00
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_1437CC410_1
{
    long long _unk0x00[64];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
void* sub_00000001437CBD70(void*, void*, void*);   // 0x00000001437CBD70
int sub_00000001437CE240();   // 0x00000001437CE240

// 0x00000001437CC410
int sub_00000001437CC410(void* pArg1, void* pArg2)
{
    Object_1437CC410 tLocal2;
    tLocal2.n00 = 512;
    Object_1437CC410_1 tLocal3;
    tLocal2.p08 = sub_00000001437CBD70(pArg2, &tLocal3, &tLocal2);
#line 583 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
    D2_ASSERT_TEXT_MESSAGE(tLocal2.p08, "sockAddr", "Invalid socket address");
    if (bind(pArg1, tLocal2.p08, *(int*)((char*)&tLocal2 + 0)) < 0)
    {
        int nLocal1 = sub_00000001437CE240();
        return nLocal1;
    }
    return g_000000014826FEB8;
}
