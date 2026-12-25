// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14157FAF0;
struct Object_14157FAF0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

bool sub_000000014156ECA0(void*, void*);   // 0x000000014156ECA0
bool sub_0000000141576740(void*, void*);   // 0x0000000141576740
void sub_000000014157C370(void*, void*, void*, void*, void*, void*);   // 0x000000014157C370
void* sub_000000014157E370(void*, void*);   // 0x000000014157E370

// 0x000000014157FAF0
void sub_000000014157FAF0(void* pArg1, void* pArg2, void* pArg3, Object_14157FAF0* pArg4)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_000000014157E370(pArg3, &nLocal1);
    unsigned char nLocal3;
    void* pLocal4 = sub_000000014157E370(pArg1, &nLocal3);
#line 737 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\list.h"
    D2_ASSERT_TEXT(sub_000000014156ECA0(pLocal4, pLocal2), "get_allocator() == x.get_allocator()");
    if (sub_0000000141576740(&pArg2, &pArg4) && pArg2 != pArg4->p08)
        sub_000000014157C370(pArg1, pArg2, pArg3, pArg4, pArg4->p08, (void*)1);
}
