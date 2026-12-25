// The code of 0x00000001416099B0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

bool sub_000000014040C4B0(D2AssertSite*, const char*, ...);   // 0x000000014040C4B0
// iblis: differs the object is seen here through a placeholder type of this unit
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))

struct sub_00000001415F2B80_Object;
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
};

void* sub_0000000143F921C0(void*, void*);   // 0x0000000143F921C0
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0

// 0x0000000143F915A0
void sub_0000000143F915A0(sub_00000001415F2B80_Object* pArg1)
{
    pArg1->p168 = sub_0000000143F921C0(pArg1, (void*)"ListContainer");
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\MessageLogPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p168, "m_messageBox", "Missing message list in message log panel");
    sub_00000001415B01F0(pArg1);
}
