// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001415B31B0(D2AssertSite*, const char*, ...);   // 0x00000001415B31B0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001415B31B0(&site, message); }() && (__debugbreak(), 0))))

struct Object_1415B0CE0;
struct Object_1415B0CE0
{
    void sub_00000001415B0CE0(int nArg2);
    char _unk0x00[0x52];
    unsigned char m_fitToParent;            // 0x52
    char _unk0x53[0x29];
    int n7C;                                // 0x7C
};

// 0x00000001415B0CE0
void Object_1415B0CE0::sub_00000001415B0CE0(int nArg2)
{
#line 347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Widget.cpp"
    D2_ASSERT_MESSAGE(!m_fitToParent, "Setting height of a fitToParent widget would set the parent's height, this is likely unintended");
    this->n7C = nArg2;
}
