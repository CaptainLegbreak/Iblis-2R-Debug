// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14033D600;
struct Object_14033D600_1;
struct Object_14033D600_2;
struct Object_14033E030;
struct Object_14033F000;
struct Object_14033F000
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    long long n10;                      // 0x10
};

bool sub_0000000140337D30(void*, void*);   // 0x0000000140337D30
void sub_000000014033D600(Object_14033D600*, Object_14033D600_2**, Object_14033D600_1*, Object_14033D600_2**, Object_14033D600_2**, long long);   // 0x000000014033D600
bool sub_000000014033E030(Object_14033E030*);   // 0x000000014033E030
void* sub_000000014033E5C0(void*, void*);   // 0x000000014033E5C0

// 0x000000014033F000
void sub_000000014033F000(void* pArg1, void* pArg2, Object_14033F000* pArg3)
{
#line 719 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\list.h"
    D2_ASSERT_TEXT(pArg3 != pArg1, "&x != this");
    unsigned char nLocal2;
    void* pLocal1 = sub_000000014033E5C0(pArg3, &nLocal2);
    unsigned char nLocal4;
    void* pLocal3 = sub_000000014033E5C0(pArg1, &nLocal4);
#line 720 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\list.h"
    D2_ASSERT_TEXT(sub_0000000140337D30(pLocal3, pLocal1), "get_allocator() == x.get_allocator()");
    if (!sub_000000014033E030((Object_14033E030*)pArg3))
    {
        sub_000000014033D600((Object_14033D600*)pArg1, (Object_14033D600_2**)pArg2, (Object_14033D600_1*)pArg3, (Object_14033D600_2**)pArg3->p08, (Object_14033D600_2**)(&pArg3->n00), pArg3->n10);
    }
}
