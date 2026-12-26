// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall CreateProcessW(void*, void*, int, int, int, int, void*, void*, void*, void*);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_1437088E0;
struct Object_143707A10;
struct Object_143707A10_1;
struct Object_143707A10_2;
struct Object_143707A10_3;
struct Object_143707A10
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x67];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x20F];
    unsigned short n280;                // 0x280
    unsigned char n282;                 // 0x282
    char _unk0x283[0x7FD];
};
struct Object_143707A10_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143707A10_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_143707A10_3
{
    void* p00;                          // 0x00
};

extern unsigned short g_000000014824AA2C;   // 0x000000014824AA2C
int sub_0000000141966340(void*);   // 0x0000000141966340
void* sub_00000001437088D0(void*);   // 0x00000001437088D0
void* sub_00000001437088E0(Object_1437088E0*);   // 0x00000001437088E0
extern "C" int wmemcpy_s(wchar_t*, unsigned long long, const wchar_t*, unsigned long long);

// 0x0000000143707A10
bool sub_0000000143707A10(void* pArg1, void* pArg2, Object_143707A10_3* pArg3)
{
#line 1328 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsSystem.cpp"
    D2_ASSERT_TEXT((pArg1 || pArg2), "appName != nullptr || commandLine != nullptr");
    int nLocal1 = 0;
    Object_143707A10 tLocal2;
    if (pArg1)
    {
        nLocal1 = MultiByteToWideChar(0xFDE9, 0, pArg1, -1, &tLocal2.n70, sub_0000000141966340(&tLocal2.n70));
        if (!nLocal1)
        {
            return false;
        }
        --nLocal1;
    }
    tLocal2.n280 = g_000000014824AA2C;
    __stosb((unsigned char*)(&tLocal2.n282), 0, 2046);
    Object_143707A10_1* pLocal3 = (Object_143707A10_1*)sub_00000001437088D0(&tLocal2.n280);
    void* pLocal4 = sub_00000001437088E0((Object_1437088E0*)(&tLocal2.n280));
    if (pArg1)
    {
        pLocal3->n00 = 34;
        pLocal3 = (Object_143707A10_1*)(&pLocal3->n02);
        wmemcpy_s((wchar_t*)pLocal3, (long long)((char*)pLocal4 - (char*)pLocal3) >> 1, (const wchar_t*)(&tLocal2.n70), (long long)nLocal1);
        pLocal3 = (Object_143707A10_1*)((short*)pLocal3 + nLocal1);
        pLocal3->n00 = 34;
        pLocal3 = (Object_143707A10_1*)(&pLocal3->n02);
        pLocal3->n00 = 0;
    }
    if (pArg2)
    {
        if (pArg1)
        {
            pLocal3->n00 = 32;
            pLocal3 = (Object_143707A10_1*)(&pLocal3->n02);
        }
        if (!MultiByteToWideChar(0xFDE9, 0, pArg2, -1, pLocal3, (int)((long long)((char*)pLocal4 - (char*)pLocal3) >> 1)))
        {
            return false;
        }
    }
    tLocal2.n00 = 104;
    __stosb((unsigned char*)(&tLocal2.n08), 0, 96);
    Object_143707A10_2 tLocal6 = {};
    int nLocal5 = CreateProcessW(pArg1 ? &tLocal2.n70 : 0, &tLocal2.n280, 0, 0, 0, 0, 0, 0, &tLocal2, &tLocal6);
    if (!nLocal5)
    {
        return false;
    }
    if (!pArg3)
    {
        CloseHandle(tLocal6.p00);
    }
    else
    {
        pArg3->p00 = tLocal6.p00;
    }
    CloseHandle(tLocal6.p08);
    return true;
}
