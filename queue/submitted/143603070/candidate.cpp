// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143603070;
struct Object_143603070_1;
struct Object_143603070
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_143603070_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x9];
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x1F4];
};

extern unsigned char g_000000014823B95C;   // 0x000000014823B95C
void sub_00000001403EAB10(void*);   // 0x00000001403EAB10
void* sub_000000014357F360(void*, void*, void*, void*, float);   // 0x000000014357F360
void* sub_000000014357F3F0(void*, void*, void*, void*, float);   // 0x000000014357F3F0
void* sub_000000014357F480(void*, void*, void*, void*);   // 0x000000014357F480
void* sub_000000014357F520(void*, void*, void*, void*);   // 0x000000014357F520
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143603070
void sub_0000000143603070(Object_143603070* pArg1, int nArg2, void* pArg3, void* pArg4, float fArg5)
{
    if (!pArg1->p08)
    {
        return;
    }
    void* pLocal1 = (void*)512;
    Object_143603070_1 tLocal2;
    tLocal2.n00 = g_000000014823B95C;
    __stosb((unsigned char*)(&tLocal2.n01), 0, 511);
    void* pLocal3 = (void*)11;
    memcpy(&tLocal2, (const void*)"casc.stats.", 11);
    void* pLocal4 = (void*)501;
    void* pLocal5 = &tLocal2.n0B;
    void* pLocal6 = (void*)0xFFFFFFFFFFFFFFFFULL;
    switch (nArg2)
    {
    case 0:
    {
        pLocal6 = sub_000000014357F360(pLocal5, (void*)501, pArg3, pArg4, fArg5);
        break;
    }
    case 1:
    {
        pLocal6 = sub_000000014357F480(pLocal5, (void*)501, pArg3, pArg4);
        break;
    }
    case 2:
    {
        pLocal6 = sub_000000014357F520(pLocal5, (void*)501, pArg3, pArg4);
        break;
    }
    case 3:
    {
        pLocal6 = sub_000000014357F3F0(pLocal5, (void*)501, pArg3, pArg4, fArg5);
    }
    }
    if (false)
    {
        sub_00000001403EAB10(&pLocal6);
    }
#line 55 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\metrics.cpp"
    D2_ASSERT_TEXT(pLocal6 > (void*)0 && pLocal6 <= (void*)500, "written > 0 && written <= (DstSize - 1)");
    ((void (*)(void*, void*, void*))pArg1->p08)(pArg1->p10, pArg1->p00, &tLocal2);
}
