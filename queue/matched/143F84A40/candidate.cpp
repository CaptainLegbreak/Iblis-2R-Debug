// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

struct Object_143F84A40;
struct Object_143F84A40
{
    char _unk0x00[0x36];
    short n36;                              // 0x36
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x0000000143F84A40
void* sub_0000000143F84A40(void* pArg1, unsigned char nArg2, int nArg3)
{
    Object_143F84A40* ptMonster = (Object_143F84A40*)sub_00000001403A85A0(nArg2, nArg3);
#line 743 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp"
    D2_ASSERT_MESSAGE(ptMonster, "No monster stats for hireable!");
    if (ptMonster)
        return sub_0000000140F44550(ptMonster->n36);
    return nullptr;
}
