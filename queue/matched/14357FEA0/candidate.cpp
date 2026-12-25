// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Allocator;
struct Object_14357FEA0;
struct Object_14357FEA0_1;
struct Object_14357FEA0_2;
struct Object_14357FEA0_3;
struct Object_14357FEA0_4;
struct Object_14357FEA0_5;
struct Object_14357FEA0_5
{
    char _unk0x00[0x18];
};
struct Object_14357FEA0_4
{
    void* _unk0x00[2];
};
struct Object_14357FEA0_3
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};
struct Object_14357FEA0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_14357FEA0_1
{
    char _unk0x00[0x10];
    Object_14357FEA0_5* p10;                // 0x10
};
struct Object_14357FEA0
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};

void* sub_0000000143532A10(Allocator*, unsigned long long, unsigned long long, char const*, int);   // 0x0000000143532A10
void* GetAllocator();   // 0x0000000143537290
bool sub_0000000143580EB0(void*, void*, void*, void*, void*);   // 0x0000000143580EB0
bool sub_0000000143581010(void*, int, void*, int, void*, int, void*, void*, void*, unsigned char, void*, void*, unsigned char, void*, void*);   // 0x0000000143581010
void* sub_0000000143581CB0(void*, void*);   // 0x0000000143581CB0
void* sub_0000000143581E60(void*, void*);   // 0x0000000143581E60
void sub_00000001435821F0(void*);   // 0x00000001435821F0

// 0x000000014357FEA0
unsigned char sub_000000014357FEA0(long long nArg1, Object_14357FEA0_3* pArg2, void* pArg3, Object_14357FEA0_2* pArg4, Object_14357FEA0_1* pArg5, void* pArg6, unsigned char nArg7, void* pArg8, void* pArg9, unsigned char nArg10, void* pArg11, void* pArg12)
{
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    Object_14357FEA0 tLocal3;
    bool bLocal4 = sub_0000000143580EB0(pArg5, pArg4, &nLocal1, &nLocal2, &tLocal3);
    if (Byte(bLocal4) != Byte(0))
        return bLocal4;
    if (pArg2->n04 > tLocal3.n04 || pArg2->n00 < tLocal3.n00 || pArg2->n04 == tLocal3.n04 && pArg2->n00 != tLocal3.n00)
        return 3;
    unsigned char nLocal5 = tLocal3.n04 > pArg2->n04 ? true : false;
    long long nLocal6 = 0;
    long long nLocal7 = nArg1;
    if (nLocal5)
    {
        nLocal6 = (long long)sub_0000000143532A10((Allocator*)GetAllocator(), tLocal3.n04, 16, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp", 337);
        nLocal7 = nLocal6;
        nArg7 = 0;
    }
    void* pLocal8;
    Object_14357FEA0_4 tLocal9;
    sub_0000000143581CB0(&tLocal9, sub_0000000143581E60(&pLocal8, &nLocal6));
    bLocal4 = sub_0000000143581010((void*)nLocal7, tLocal3.n04, pArg3, pArg4->n04, pArg5, nLocal1, &pArg5->p10[(unsigned long long)nLocal1], &pArg5->p10[(unsigned long long)nLocal2], pArg6, nArg7, pArg8, pArg9, nArg10, pArg11, pArg12);
    if (Byte(bLocal4) != Byte(0))
    {
        bool bLocal10 = bLocal4;
        sub_00000001435821F0(&tLocal9);
        return bLocal10;
    }
    if (!nLocal5)
    {
#line 366 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp"
        D2_ASSERT_TEXT(pArg2->n04 == tLocal3.n04 && pArg2->n00 == tLocal3.n00, "dstSpan.size == fullRawSpan.size && dstSpan.offset == fullRawSpan.offset");
        unsigned char nLocal11 = 0;
        sub_00000001435821F0(&tLocal9);
        return nLocal11;
    }
    unsigned int nLocal12 = pArg2->n00 - tLocal3.n00;
#line 372 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\decoding.cpp"
    D2_ASSERT_TEXT(nLocal12 + pArg2->n04 <= tLocal3.n04, "copyOffset + dstSpan.size <= fullRawSpan.size");
    memcpy((void*)nArg1, (const void*)(nLocal7 + (unsigned long long)nLocal12), pArg2->n04);
    unsigned char nLocal13 = 0;
    sub_00000001435821F0(&tLocal9);
    return nLocal13;
}
