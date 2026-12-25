// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14361ABE0;
struct Object_14361ABE0_1;
struct Object_14361ABE0
{
    void* p00;                          // 0x00
};
struct Object_14361ABE0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_000000014361A660(void*, void*);   // 0x000000014361A660

// 0x000000014361ABE0
bool sub_000000014361ABE0(Object_14361ABE0* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 5 || nArg3 == 4)
    {
        return true;
    }
#line 273 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(pArg1->p00, "shmem.hdr");
    Object_14361ABE0_1* pLocal1 = (Object_14361ABE0_1*)pArg1->p00;
    sub_000000014361A660(pArg2, &pLocal1->n08);
    return true;
}
