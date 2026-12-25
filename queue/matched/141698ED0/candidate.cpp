// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001409395B0(D2AssertSite*, const char*, ...);   // 0x00000001409395B0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001409395B0(&site, message); }() && (__debugbreak(), 0))))

struct Object_141698ED0;
struct Object_141698ED0
{
    void sub_0000000141698ED0();
    char _unk0x00[0x140];
    int m_frames;                           // 0x140
    int m_rows;                             // 0x144
};

void sub_00000001415B8800(void*);   // 0x00000001415B8800
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141698ED0
void Object_141698ED0::sub_0000000141698ED0()
{
#line 15 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\GridImageWidget.cpp"
    D2_ASSERT_MESSAGE(m_rows > 0 && m_frames > 0, "Can't have a GridImageWidget with 0 rows or frames!");
    sub_00000001415B8800(this);
}
