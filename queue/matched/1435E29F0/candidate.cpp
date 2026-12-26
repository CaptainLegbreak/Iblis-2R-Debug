// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435E29F0;
struct Object_1435E29F0_1;
struct Object_1435E29F0_2;
struct Object_1435E29F0_3;
struct Object_1435E29F0_4;
struct Object_1435E29F0_5;
struct Object_1435E29F0
{
    Object_1435E29F0_1* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned int n20;                   // 0x20
    unsigned int n24;                   // 0x24
};
struct Object_1435E29F0_1
{
    char _unk0x00[0x4];
    char n04;                           // 0x04
    char n05;                           // 0x05
    unsigned char n06;                  // 0x06
};
struct Object_1435E29F0_2
{
    long long _unk0x00[2];
};
struct Object_1435E29F0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1435E29F0_4
{
    unsigned int n00;                   // 0x00
};
struct Object_1435E29F0_5
{
    unsigned long long n00;             // 0x00
};

void sub_000000014041A880(void*);   // 0x000000014041A880
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435E29F0
bool sub_00000001435E29F0(Object_1435E29F0* pArg1, unsigned long long nArg2, unsigned int nArg3)
{
#line 68 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
    D2_ASSERT_TEXT(pArg1->n24 < pArg1->n20, "nextIndex < keyCount");
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp"
    D2_ASSERT_TEXT(nArg3 >= (unsigned int)(pArg1->p00->n06 + (unsigned char)pArg1->p00->n04 + (unsigned char)pArg1->p00->n05), "dstLen >= uint32(footer.keySize) + footer.offsetSize + footer.sizeSize");
    if (false)
    {
        sub_000000014041A880(&nArg3);
    }
    memcpy((void*)nArg2, &((Object_1435E29F0_2*)pArg1->p08)[pArg1->n24]._unk0x00, (unsigned long long)(unsigned int)pArg1->p00->n06);
    nArg2 += (unsigned long long)(unsigned int)pArg1->p00->n06;
    Object_1435E29F0_4* pLocal1 = (Object_1435E29F0_4*)((int*)pArg1->p18 + pArg1->n24);
    char nLocal2 = (char)(pArg1->p00->n05 - 1);
    for (; nLocal2 >= 0; --nLocal2)
    {
        ((Object_1435E29F0_3*)nArg2)->n00 = (unsigned char)(pLocal1->n00 >> (nLocal2 << 3));
        ++nArg2;
    }
    Object_1435E29F0_5* pLocal3 = (Object_1435E29F0_5*)((void**)pArg1->p10 + pArg1->n24);
    char nLocal4 = (char)(pArg1->p00->n04 - 1);
    for (; nLocal4 >= 0; --nLocal4)
    {
        ((Object_1435E29F0_3*)nArg2)->n00 = (unsigned char)(pLocal3->n00 >> (nLocal4 << 3));
        ++nArg2;
    }
    ++pArg1->n24;
    return false;
}
