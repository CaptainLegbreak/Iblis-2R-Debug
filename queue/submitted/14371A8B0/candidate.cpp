// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_14371A8B0;
struct Object_14371A8B0_1;
struct Object_14371A8B0_2;
struct Object_14371A8B0
{
    int n00;                            // 0x00
};
struct Object_14371A8B0_1
{
    int n00;                            // 0x00
};
struct Object_14371A8B0_2
{
    int n00;                            // 0x00
};

extern unsigned char g_000000014B08610C;   // 0x000000014B08610C
extern void* g_000000014B086110;   // 0x000000014B086110
int sub_0000000143B641BC(void*, int, void*, int);   // 0x0000000143B641BC
// iblis: differs the caller passes 8 bytes

// 0x000000014371A8B0
bool sub_000000014371A8B0(Object_14371A8B0* pArg1, Object_14371A8B0_1* pArg2, Object_14371A8B0_2* pArg3, void* pArg4)
{
    if (!g_000000014B08610C || (long long)pArg4 & 0x4000)
    {
        return false;
    }
    unsigned int nLocal1 = sub_0000000143B641BC(g_000000014B086110, 128, 0, 0);
    nLocal1 &= 0xFFFF;
    int nLocal2 = sub_0000000143B641BC(g_000000014B086110, 32, 0, 0);
    if ((unsigned long long)(long long)nLocal2 <= 4)
    {
        return false;
    }
    void* pLocal3 = _alloca((long long)nLocal2);
    int nLocal4 = sub_0000000143B641BC(g_000000014B086110, 32, pLocal3, nLocal2);
    int nLocal5 = 0;
    if (nLocal4 == -1 || nLocal4 == -2)
    {
        return false;
    }
    ((int*)pLocal3)[0] = 0;
    nLocal4 = (int)((unsigned long long)(long long)nLocal4 / 4);
#line 161 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsIME.cpp"
    D2_ASSERT_TEXT(nLocal4 > 1, "values > 1");
    if (nLocal4 > 2)
    {
        int nLocal6 = 0;
        for (; nLocal6 < nLocal4 - 1; ++nLocal6)
        {
            if (nLocal1 >= (unsigned int)((int*)pLocal3)[nLocal6] && nLocal1 < (unsigned int)((int*)pLocal3)[nLocal6 + 1])
            {
                nLocal5 = nLocal6;
                break;
            }
        }
    }
    unsigned char aLocal7[512];
    nLocal2 = sub_0000000143B641BC(g_000000014B086110, 16, aLocal7, 512);
    if (nLocal2 == -1 || nLocal2 == -2)
    {
        return false;
    }
    int nLocal8 = 0;
    for (; nLocal8 < nLocal4 - 1; ++nLocal8)
    {
        if (!aLocal7[(unsigned int)((int*)pLocal3)[nLocal8]])
        {
            nLocal5 = nLocal8;
            break;
        }
    }
    short aLocal9[512];
    nLocal2 = sub_0000000143B641BC(g_000000014B086110, 8, aLocal9, 0x400);
    nLocal2 = (int)((unsigned long long)(long long)nLocal2 / 2);
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsIME.cpp"
    D2_ASSERT_TEXT((unsigned int)((int*)pLocal3)[nLocal5] <= (unsigned int)nLocal2, "clauseData[currentClause] <= uint32(length)");
    pArg1->n00 = WideCharToMultiByte(0xFDE9, 0, aLocal9, ((int*)pLocal3)[nLocal5], 0, 0, 0, 0);
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsIME.cpp"
    D2_ASSERT_TEXT((unsigned int)((int*)pLocal3)[nLocal5 + 1] <= (unsigned int)nLocal2, "clauseData[currentClause + 1] <= uint32(length)");
    pArg2->n00 = WideCharToMultiByte(0xFDE9, 0, &aLocal9[(unsigned int)((int*)pLocal3)[nLocal5]], ((int*)pLocal3)[nLocal5 + 1] - ((int*)pLocal3)[nLocal5], 0, 0, 0, 0) + pArg1->n00;
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsIME.cpp"
    D2_ASSERT_TEXT(nLocal1 <= (unsigned int)nLocal2, "cursor <= uint32(length)");
    pArg3->n00 = WideCharToMultiByte(0xFDE9, 0, aLocal9, nLocal1, 0, 0, 0, 0);
    return true;
}
