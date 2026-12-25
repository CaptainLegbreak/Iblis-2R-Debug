// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014040C5E0(D2AssertSite*, const char*, ...);   // 0x000000014040C5E0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014040C5E0(&site, message); }() && (__debugbreak(), 0))))

struct Object_143EB9620;
struct Object_143EB9620_1;
struct Object_143EB9620
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    Object_143EB9620_1* p20;                // 0x20
    char _unk0x28[0x24];
    int n4C;                                // 0x4C
};
struct Object_143EB9620_1
{
    char _unk0x00[0x18];
    Object_143EB9620_1* p18;                // 0x18
};

void sub_0000000143EB9420(void*, void*);   // 0x0000000143EB9420
void sub_0000000143EB9620(Object_143EB9620*, Object_143EB9620_1*);   // 0x0000000143EB9620

// 0x0000000143EB91B0
void sub_0000000143EB91B0(Object_143EB9620* pArg1, Object_143EB9620_1* ptBlock)
{
    if (pArg1->n08 == 0)
        return;
    unsigned char found = 0;
    for (Object_143EB9620_1* pLocal1 = pArg1->p20; pLocal1; pLocal1 = pLocal1->p18)
    {
        if (pLocal1 == ptBlock)
        {
            found = 1;
            break;
        }
    }
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\LRUCache.cpp"
    D2_ASSERT_MESSAGE(found, "Trying to touch a block that was not part of the cache!");
    ++pArg1->n4C;
#line 235 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\LRUCache.cpp"
    D2_ASSERT(ptBlock);
    sub_0000000143EB9620(pArg1, ptBlock);
    sub_0000000143EB9420(pArg1, ptBlock);
}
