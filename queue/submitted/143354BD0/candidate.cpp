// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE550(D2AssertSite*, const char*, ...);   // 0x00000001403AE550
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001403AE550(&site, message); }() && (__debugbreak(), 0))))

struct Object_143354BD0;
struct Object_143354BD0_1;
struct Object_143354BD0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143354BD0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x20];
    void* p30;                              // 0x30
    char _unk0x38[0x10];
    int dataSize;                           // 0x48
};

void sub_00000001433543A0(void*, void*);   // 0x00000001433543A0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001433A2A40(void*, void*);   // 0x00000001433A2A40

// 0x0000000143354BD0
void sub_0000000143354BD0(Object_143354BD0_1* pArg1, Object_143354BD0* page)
{
    if (page->dataSize == 0 || !page->p30)
    {
#line 366 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
        D2_ASSERT_MESSAGE(page->dataSize == 0, "Non-empty page is released immediately because fence wasn't provided!");
        sub_00000001433543A0(page->p08, page);
        return;
    }
    sub_00000001433A2A40(&pArg1->n00, page);
}
