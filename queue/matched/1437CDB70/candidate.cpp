// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001437CF270(D2AssertSite*, const char*, ...);   // 0x00000001437CF270
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001437CF270(&site, message); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall WSAPoll(void*, int, int);
struct D2AssertSite;
struct Object_1437CDB70;
struct Object_1437CDB70_1;
struct Object_1437CDB70_2;
struct Object_1437CDB70_3;
struct Object_1437CDB70_1
{
    void* p00;                          // 0x00
    unsigned short n08;                 // 0x08
    short n0A;                          // 0x0A
    char _unk0x0C[0x4];
};
struct Object_1437CDB70
{
    Object_1437CDB70_1 a00[512];
};
struct Object_1437CDB70_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_1437CDB70_3
{
    int n00;                            // 0x00
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
void* sub_0000000140396220(void*);   // 0x0000000140396220
int sub_00000001437CE240();   // 0x00000001437CE240
int sub_00000001437CF510(int);   // 0x00000001437CF510
int sub_00000001437CF560(int, int);   // 0x00000001437CF560
int sub_00000001437CFEC0(int, int);   // 0x00000001437CFEC0

// 0x00000001437CDB70
int sub_00000001437CDB70(void* pArg1, unsigned long long nArg2, void* pArg3, Object_1437CDB70_3* pArg4)
{
#line 1163 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
    D2_ASSERT_TEXT_MESSAGE(nArg2 <= 512, "fdCount <= MaxFds", "Too many fds!");
    unsigned long long nLocal2 = 0;
    Object_1437CDB70 tLocal3;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        tLocal3.a00[nLocal2].p00 = ((Object_1437CDB70_2*)pArg1)[nLocal2].p00;
        tLocal3.a00[nLocal2].n0A = 0;
        tLocal3.a00[nLocal2].n08 = (unsigned short)((sub_00000001437CF510(sub_00000001437CF560(((Object_1437CDB70_2*)pArg1)[nLocal2].n08, 1)) ? 256 : 0) | (sub_00000001437CF510(sub_00000001437CF560(((Object_1437CDB70_2*)pArg1)[nLocal2].n08, 2)) ? 16 : 0));
    }
    int nLocal4 = WSAPoll(&tLocal3, *(int*)&nArg2, (long long)pArg3 < 0 ? -1 : (int)(long long)sub_0000000140396220(pArg3));
    if (nLocal4 < 0)
    {
        pArg4->n00 = 0;
        int nLocal1 = sub_00000001437CE240();
        return nLocal1;
    }
    pArg4->n00 = nLocal4;
    unsigned long long nLocal5 = 0;
    for (; nLocal5 < nArg2; ++nLocal5)
    {
        ((Object_1437CDB70_2*)pArg1)[nLocal5].n0C = sub_00000001437CFEC0(sub_00000001437CFEC0(sub_00000001437CFEC0(sub_00000001437CFEC0((tLocal3.a00[nLocal5].n0A & 256) != 0, tLocal3.a00[nLocal5].n0A & 16 ? 2 : 0), tLocal3.a00[nLocal5].n0A & 1 ? 4 : 0), tLocal3.a00[nLocal5].n0A & 2 ? 8 : 0), tLocal3.a00[nLocal5].n0A & 4 ? 16 : 0);
    }
    return g_000000014826FEB8;
}
