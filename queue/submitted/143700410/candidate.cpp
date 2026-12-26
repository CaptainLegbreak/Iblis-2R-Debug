// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143700820;
struct Interface_143700410
{
    virtual void vf0();
    virtual void* vf1(void*, void*);
};

extern Object_143700820* g_000000014B085E88;   // 0x000000014B085E88
void sub_0000000143700DE0(void*, void*);   // 0x0000000143700DE0
void sub_0000000143700E30(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143700E30
void sub_0000000143700E50(void*, unsigned short const&, void*);   // 0x0000000143700E50
void sub_000000014372B740(int, void*, long long);   // 0x000000014372B740

// 0x0000000143700410
void* sub_0000000143700410(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (!pArg1)
    {
        pArg1 = (void*)1;
    }
    unsigned long long nLocal1 = 0;
    void* pLocal2 = pArg1;
    void* pLocal3 = ((Interface_143700410*)g_000000014B085E88)->vf1(pLocal2, pArg2);
    if (!pLocal3)
    {
        return 0;
    }
    void* pLocal4 = (char*)pLocal3 + nLocal1;
    void* pLocal5 = 0;
    sub_000000014372B740(1, pLocal3, (long long)pLocal2);
    sub_0000000143700DE0(&pLocal3, &pLocal5);
    sub_0000000143700E50(&pLocal4, (unsigned short)nLocal1, &pArg1);
    int nLocal7 = nArg4 + 1;
    sub_0000000143700E30(&pLocal4, &pArg1, &pLocal2, &pLocal5, &pArg2, &nArg3, &nLocal7);
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Memory\\OsMemory.cpp"
    D2_ASSERT_TEXT(!((long long)pLocal4 & (long long)((char*)pArg2 - 1)), "(payloadAddr & (alignment - 1)) == 0");
    return pLocal4;
}
