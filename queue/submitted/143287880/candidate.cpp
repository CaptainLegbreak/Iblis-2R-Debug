// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014082B430(D2AssertSite*, const char*, ...);   // 0x000000014082B430
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014082B430(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140558560(D2AssertSite*, const char*, ...);   // 0x0000000140558560
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140558560(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558560(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143288600;
struct Object_143288600_1;
struct Object_1432C4F10;
struct Object_143287880;
struct Object_143287880_1;
struct Object_143287880
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x28];
    void* p38;                          // 0x38
    char _unk0x40[0x48];
    unsigned int n88;                   // 0x88
    int n8C;                            // 0x8C
    char _unk0x90[0x30];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x7];
    unsigned char nC8;                  // 0xC8
};
struct Object_143287880_1
{
    unsigned long long n00;             // 0x00
    unsigned long long n08;             // 0x08
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                  // 0x18
};

extern char g_000000014818F3E8[];   // 0x000000014818F3E8
extern char g_000000014818F428[];   // 0x000000014818F428
void* sub_0000000142D8FC10(void*);   // 0x0000000142D8FC10
void* sub_00000001432880C0(void*);   // 0x00000001432880C0
void sub_0000000143288130(void*);   // 0x0000000143288130
void sub_00000001432882F0(void*, int);   // 0x00000001432882F0
void* sub_0000000143288600(Object_143288600*, Object_143288600_1*, int);   // 0x0000000143288600
void* sub_00000001432C4F10(Object_1432C4F10*, void*, void*);   // 0x00000001432C4F10

// 0x0000000143287880
void* sub_0000000143287880(Object_143287880* pArg1, void* pArg2, Object_143287880_1* pArg3)
{
    sub_0000000143288130(pArg1);
    sub_00000001432C4F10((Object_1432C4F10*)(&pArg1->p08), pArg2, sub_0000000142D8FC10(&pArg3->n18));
    pArg1->p00 = g_000000014818F3E8;
    pArg1->p08 = g_000000014818F428;
    sub_00000001432880C0(&pArg1->nC8);
#line 215 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\memory_allocator.cpp"
    D2_ASSERT_TEXT_MESSAGE(!(pArg3->n08 % (unsigned long long)pArg3->n10), "desc.blockMinSize % desc.blockSizeGranularity == 0", "Block size must be mulitple of block size granularity");
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\memory_allocator.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140558560(pArg3->n00 >= pArg3->n08, "desc.size >= desc.blockMinSize", "Not enough memory for one block of minimum size");
    pArg1->n88 = pArg3->n10;
    pArg1->n8C = (int)(pArg3->n08 / (unsigned long long)pArg3->n10);
    if (pArg3->n14)
    {
        sub_00000001432882F0(&pArg1->nC0, 8);
    }
    sub_0000000143288600((Object_143288600*)(&pArg1->nC8), (Object_143288600_1*)pArg1->p38, (int)(pArg3->n00 / (unsigned long long)pArg3->n10));
    return pArg1;
}
