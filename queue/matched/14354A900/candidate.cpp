// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14354A900;
struct Object_14354A900_1;
struct Object_14354A900
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_14354A900_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[0xA];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x3];
    unsigned char n15;                  // 0x15
    char _unk0x16[0x1FA];
};

extern unsigned char g_00000001482139E4;   // 0x00000001482139E4
void sub_00000001403EAB10(void*);   // 0x00000001403EAB10
void* sub_000000014357F360(void*, void*, void*, void*, float);   // 0x000000014357F360
void* sub_000000014357F3F0(void*, void*, void*, void*, float);   // 0x000000014357F3F0
void* sub_000000014357F480(void*, void*, void*, void*);   // 0x000000014357F480
void* sub_000000014357F520(void*, void*, void*, void*);   // 0x000000014357F520
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014354A900
void sub_000000014354A900(Object_14354A900* pArg1, int nArg2, void* pArg3, void* pArg4, float fArg5)
{
    if (!pArg1->p08)
    {
        return;
    }
    void* pLocal1 = (void*)512;
    Object_14354A900_1 tLocal2;
    tLocal2.n10 = g_00000001482139E4;
    __stosb((unsigned char*)(&tLocal2.n11), 0, 511);
    tLocal2.n00 = 116;
    tLocal2.n01 = 97;
    tLocal2.n02 = 99;
    tLocal2.n03 = 116;
    tLocal2.n04 = 46;
    tLocal2.n05 = 0;
    void* pLocal3 = (void*)5;
    memcpy(&tLocal2.n10, &tLocal2, 5);
    void* pLocal4 = (void*)507;
    void* pLocal5 = &tLocal2.n15;
    void* pLocal6 = 0;
    switch (nArg2)
    {
    case 0:
    {
        pLocal6 = sub_000000014357F360(pLocal5, (void*)507, pArg3, pArg4, fArg5);
        break;
    }
    case 1:
    {
        pLocal6 = sub_000000014357F480(pLocal5, (void*)507, pArg3, pArg4);
        break;
    }
    case 2:
    {
        pLocal6 = sub_000000014357F520(pLocal5, (void*)507, pArg3, pArg4);
        break;
    }
    case 3:
    {
        pLocal6 = sub_000000014357F3F0(pLocal5, (void*)507, pArg3, pArg4, fArg5);
    }
    }
    if (false)
    {
        sub_00000001403EAB10(&pLocal6);
    }
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\metrics.cpp"
    D2_ASSERT_TEXT(pLocal6 > (void*)0 && pLocal6 < (void*)506, "written > 0 && written < (DstSize - 1)");
    ((void (*)(void*, void*, void*))pArg1->p08)(pArg1->p10, pArg1->p00, &tLocal2.n10);
}
