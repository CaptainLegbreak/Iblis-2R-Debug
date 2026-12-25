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

extern "C" __declspec(dllimport) int __stdcall sendto(void*, void*, int, int, void*, int);
struct D2AssertSite;
struct Object_1437CC790;
struct Object_1437CC790_1;
struct Object_1437CC790
{
    long long n00;                      // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7F];
};
struct Object_1437CC790_1
{
    int n00;                            // 0x00
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
void* sub_00000001437CBD70(void*, void*, void*);   // 0x00000001437CBD70
int sub_00000001437CE010(int);   // 0x00000001437CE010
int sub_00000001437CE240();   // 0x00000001437CE240

// 0x00000001437CC790
int sub_00000001437CC790(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, Object_1437CC790_1* pArg6)
{
    Object_1437CC790 tLocal2;
    tLocal2.n00 = 128;
    void* sockAddr = 0;
    if (pArg5)
    {
        sockAddr = sub_00000001437CBD70(pArg5, &tLocal2.n10, &tLocal2);
#line 675 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
        D2_ASSERT_TEXT_MESSAGE(sockAddr, "sockAddr", "Invalid socket address");
    }
    int nLocal1 = g_000000014826FEB8;
    long long nLocal4 = (long long)sendto(pArg1, pArg2, nArg3, sub_00000001437CE010(nArg4), sockAddr, *(int*)((char*)&tLocal2 + 0));
    if (nLocal4 < 0)
    {
        int nLocal5 = sub_00000001437CE240();
        nLocal1 = nLocal5;
        nLocal4 = 0;
    }
    if (pArg6)
    {
        pArg6->n00 = *(int*)((char*)&nLocal4 + 0);
    }
    return nLocal1;
}
