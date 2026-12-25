// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

struct Object_14161B6D0;
struct Object_14161B6D0
{
    char _unk0x00[0x7D8];
    unsigned char an7D8[1];                 // 0x7D8
    char _unk0x7D9[0xF];
    int n7E8;                               // 0x7E8
};

void* sub_000000014161CB50(void*, void*, void*);   // 0x000000014161CB50

// 0x000000014161B6D0
bool sub_000000014161B6D0(Object_14161B6D0* pArg1)
{
    unsigned char nLocal1 = 1;
    int enabledStateCount = (int)sub_000000014161CB50(pArg1->an7D8, &pArg1->an7D8[pArg1->n7E8], &nLocal1);
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\CarouselWidget.cpp"
    D2_ASSERT_MESSAGE(enabledStateCount != 0, "At least 1 carousel state must always be enabled");
    return enabledStateCount > 1;
}
