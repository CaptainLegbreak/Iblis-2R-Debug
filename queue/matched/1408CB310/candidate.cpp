// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403A5B70(D2AssertSite*, const char*, ...);   // 0x00000001403A5B70
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403A5B70(&site, message); }() && (__debugbreak(), 0))))

struct D2ClientGlobalsStrc;
struct Object_1408CB310;
struct Object_1408CB310
{
    char _unk0x00[0x5D8];
    unsigned char n5D8;                     // 0x5D8
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void sub_00000001408CA430(void*, void*);   // 0x00000001408CA430
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120

// 0x00000001408CB310
int sub_00000001408CB310(Object_1408CB310* pArg1)
{
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_000000014033EFC0(&pArg1->n5D8) <= (void*)4, "m_itemCode.size() <= 4", "item codes must be atleast 4 characters long");
    int nLocal1;
    sub_00000001408CA430(sub_000000014033DC20(&pArg1->n5D8), &nLocal1);
    int nLocal2 = nLocal1;
    unsigned char nLocal3 = GetGlobalInitParams()->n9CF;
    return sub_000000014095E120(nLocal3, nLocal2);
}
