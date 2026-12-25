// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct sub_00000001415F2B80_Object;
struct Object_143F385F0;
struct Object_143F385F0
{
    char _unk0x00[0x2A0];
    void* p2A0;                         // 0x2A0
    void* p2A8;                         // 0x2A8
};

bool sub_0000000140336790();   // 0x0000000140336790
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void sub_00000001415B6180(void*);   // 0x00000001415B6180
void* sub_0000000143F38FB0(void*);   // 0x0000000143F38FB0
void* sub_0000000143F392C0(void*);   // 0x0000000143F392C0

// 0x0000000143F385F0
void sub_0000000143F385F0(Object_143F385F0* pArg1)
{
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
    pArg1->p2A0 = sub_0000000143F38FB0((void*)"LootFilterProfilePanel");
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterBaseModal.cpp"
    D2_ASSERT_TEXT(pArg1->p2A0, "m_parent");
    pArg1->p2A8 = sub_0000000143F392C0(pArg1->p2A0);
    if (!sub_0000000140336790())
    {
        sub_00000001415B6180(pArg1);
    }
}
