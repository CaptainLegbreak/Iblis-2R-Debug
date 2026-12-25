// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14360E6C0;
struct Object_14360E6C0_1;
struct Object_14360E6C0_2;
struct Object_14360E6C0_3;
struct Object_14360E6C0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    Object_14360E6C0_2* p20;            // 0x20
};
struct Object_14360E6C0_1
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};
struct Object_14360E6C0_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14360E6C0_3
{
    unsigned int n00;                   // 0x00
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014360E6C0
void sub_000000014360E6C0(Object_14360E6C0_1* pArg1, Object_14360E6C0* pArg2, int nArg3, unsigned char nArg4)
{
#line 255 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(pArg2->n18 < pArg1->n0C, "pendingChunk.offsetInCachedPage < cachePageSize");
#line 256 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT_TEXT(pArg2->n18 + pArg2->n10 <= pArg1->n0C, "pendingChunk.offsetInCachedPage + pendingChunk.chunkSize <= cachePageSize");
    memcpy(pArg2->p00, (char*)pArg2->p20->p18 + pArg2->n18, (unsigned long long)pArg2->n10);
    pArg2->p20 = 0;
    int nLocal1 = nArg3 - pArg2->n18;
    pArg2->n14 = ((Object_14360E6C0_3*)sub_0000000140344000(&pArg2->n10, &nLocal1))->n00;
    if (pArg2->n14 < pArg2->n10)
    {
        sub_00000001403361E0((char*)pArg2->p00 + pArg2->n14, (void*)(unsigned long long)(pArg2->n10 - pArg2->n14));
    }
    pArg2->n1C = nArg4;
}
