// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

struct sub_00000001415F2B80_Object;
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    int n180;                               // 0x180
};

extern bool g_0000000149C99449;   // 0x0000000149C99449
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
int sub_0000000140847840(void*);   // 0x0000000140847840
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void sub_0000000144016F40();   // 0x0000000144016F40
void* sub_0000000144017D10(void*, void*);   // 0x0000000144017D10

// 0x00000001440160E0
void sub_00000001440160E0(sub_00000001415F2B80_Object* pArg1)
{
    pArg1->p170 = sub_0000000144017D10(pArg1, (void*)"InputBox");
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\LobbyChatPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p170, "m_inputTextbox", "Missing input widget for chat.");
    pArg1->p178 = sub_00000001406994F0(pArg1, (void*)"ChannelName");
    pArg1->n180 = sub_0000000140847840(pArg1->p170);
    if (pArg1->p178)
    {
        int nLocal1 = sub_0000000140847840(pArg1->p178);
        int nLocal2 = pArg1->n180;
        pArg1->n180 = nLocal2 + nLocal1;
    }
    if (g_0000000149C99449)
        sub_0000000144016F40();
    g_0000000149C99449 = true;
    sub_00000001415B01F0(pArg1);
}
