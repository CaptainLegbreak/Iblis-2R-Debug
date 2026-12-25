// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140500C90(D2AssertSite*, const char*, ...);   // 0x0000000140500C90
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140500C90(&site, message); }() && (__debugbreak(), 0))))

struct Object_1415B0AE0;
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void** pArg2);
    char _unk0x00[0x52];
    unsigned char m_fitToParent;            // 0x52
    char _unk0x53[0x1D];
    unsigned char n70;                      // 0x70
};

void sub_0000000140728670(void*, void*);   // 0x0000000140728670
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415B0AE0
void Object_1415B0AE0::sub_00000001415B0AE0(void** pArg2)
{
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Widget.cpp"
    D2_ASSERT_MESSAGE(!m_fitToParent, "Setting position of a fitToParent widget would set the parent's position, this is likely unintended");
    void* pLocal1 = &this->n70;
    sub_0000000140728670(pLocal1, *pArg2);
}
