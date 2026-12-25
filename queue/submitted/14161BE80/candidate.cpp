// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001409E2D30(D2AssertSite*, const char*, ...);   // 0x00000001409E2D30
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001409E2D30(&site, message); }() && (__debugbreak(), 0))))

struct Object_14161BE80;
struct Object_14161BE80_1;
struct Object_14161BE80
{
    char _unk0x00[0x28];
};
struct Object_14161BE80_1
{
    char _unk0x00[0x558];
    Object_14161BE80 at558[1];              // 0x558
    char _unk0x580[0x268];
    int n7E8;                               // 0x7E8
};

void* sub_000000014161CC40(void*, void*, void*);   // 0x000000014161CC40

// 0x000000014161BE80
void* sub_000000014161BE80(Object_14161BE80_1* pArg1, void* pArg2)
{
    Object_14161BE80* end = &pArg1->at558[pArg1->n7E8];
    Object_14161BE80* it = (Object_14161BE80*)sub_000000014161CC40(pArg1->at558, end, pArg2);
#line 371 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\CarouselWidget.cpp"
    D2_ASSERT_MESSAGE(it != end, "Tried to get unknown carousel state");
    return (void*)(((long long)it - (long long)pArg1->at558) / 40);
}
