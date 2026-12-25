// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001405581D0(D2AssertSite*, const char*, ...);   // 0x00000001405581D0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))

struct Object_1408DA6F0;
struct Object_1408DA6F0
{
    char _unk0x00[0xD4];
    float fD4;                              // 0xD4
    char _unk0xD8[0x120];
    int n1F8;                               // 0x1F8
    char _unk0x1FC[0x14];
    void* p210;                             // 0x210
};

void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
int sub_000000014069E540(void*);   // 0x000000014069E540
void sub_0000000141614FA0(void*);   // 0x0000000141614FA0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408DA6F0
void sub_00000001408DA6F0(Object_1408DA6F0* pArg1)
{
    sub_0000000141614FA0(pArg1);
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollingSpeechWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(0.0f > pArg1->fD4, "m_defaultScrollRate < 0", "The scroll rate is expected to be negative.");
    void* pLocal1 = sub_000000014069D660(pArg1, (void*)"ScrollingText");
    pArg1->p210 = pLocal1;
    if (pLocal1)
        pArg1->n1F8 = sub_000000014069E540(pArg1->p210);
}
