// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435AE380;
struct Object_1435AC4A0;
struct Object_1435AC4A0_1;
struct Object_1435AC4A0_2;
struct Object_1435AC4A0_3;
struct Object_1435AC4A0_4;
struct Object_1435AC4A0_5;
struct Object_1435AC4A0_6;
struct Object_1435AC4A0_7;
struct Object_1435AC4A0_8;
struct Object_1435AC4A0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435AC4A0_1
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
};
struct Object_1435AC4A0_2
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_1435AC4A0_3
{
    long long _unk0x00[2];
};
struct Object_1435AC4A0_4
{
    unsigned int n00;                   // 0x00
};
struct Object_1435AC4A0_5
{
    unsigned long long n00;             // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1435AC4A0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1435AC4A0_8
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_1435AC4A0_7
{
    Object_1435AC4A0_8 a00[1];
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
Object_1435AC4A0_3 sub_00000001435AE380(Object_1435AE380*);   // 0x00000001435AE380
// iblis: differs it hands back a struct
int sub_00000001435F21F0(void*, void*, void*, int, void*, void*);   // 0x00000001435F21F0

// 0x00000001435AC4A0
unsigned int sub_00000001435AC4A0(Object_1435AC4A0_2* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, Object_1435AC4A0_1* pArg5)
{
    if (!nArg4)
    {
        return 0;
    }
    Object_1435AC4A0 tLocal2;
    tLocal2.p00 = (void*)(unsigned long long)pArg5->n00;
    tLocal2.n08 = pArg5->n04;
    int nLocal3 = 0;
    Object_1435AC4A0_7* pLocal4 = (Object_1435AC4A0_7*)_alloca((unsigned long long)nArg4 * 16);
    int nLocal5 = sub_00000001435F21F0(pArg1->pD0, (void*)&(const Object_1435AC4A0_3&)sub_00000001435AE380((Object_1435AE380*)pArg2), pLocal4, nArg4, &nLocal3, &tLocal2);
    if (nLocal5)
    {
        return 0;
    }
    unsigned int nLocal1 = ((Object_1435AC4A0_4*)sub_0000000140344000(&nArg4, &nLocal3))->n00;
    unsigned int nLocal6 = 0;
    for (; nLocal6 < nLocal1; ++nLocal6)
    {
#line 117 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\dynamic_container.cpp"
        D2_ASSERT_TEXT(((Object_1435AC4A0_5*)pLocal4)[nLocal6].n00 <= 0xFFFFFFFFLL, "spans[i].offset <= uint32(-1)");
        ((Object_1435AC4A0_6*)pArg3)[nLocal6].n00 = pLocal4->a00[nLocal6].n00;
        ((Object_1435AC4A0_6*)pArg3)[nLocal6].n04 = ((Object_1435AC4A0_5*)pLocal4)[nLocal6].n08;
    }
    return nLocal1;
}
