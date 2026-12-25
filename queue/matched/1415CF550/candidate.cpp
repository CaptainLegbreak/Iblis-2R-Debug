// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1415CF550;
struct Object_1415CF550_1;
struct Object_1415CF550
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    void* p180;                         // 0x180
    char _unk0x188[0xD0];
    unsigned char n258;                 // 0x258
};
struct Object_1415CF550_1
{
    void* _unk0x00[75];
};

extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs only its bytes are used here
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_00000001415CFEA0(void*, void*);   // 0x00000001415CFEA0
void* sub_00000001415CFEE0(void*, void*);   // 0x00000001415CFEE0
void* sub_00000001415CFF20(void*, void*);   // 0x00000001415CFF20
void* sub_00000001415CFF60(void*, void*);   // 0x00000001415CFF60

// 0x00000001415CF550
void sub_00000001415CF550(Object_1415CF550* pArg1)
{
    pArg1->p168 = sub_00000001415CFF60(pArg1, (void*)"SpriteColoringHelper");
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\GlobalData.cpp"
    D2_ASSERT_TEXT(pArg1->p168, "m_spriteColoringHelper");
    pArg1->p170 = sub_00000001415CFEE0(pArg1, (void*)"LanguageFontRemapper");
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\GlobalData.cpp"
    D2_ASSERT_TEXT(pArg1->p170, "m_languageFontRemapper");
    if (sub_0000000140336790())
    {
        pArg1->p178 = sub_00000001415CFEA0(pArg1, (void*)"ControllerCursorParameters");
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\GlobalData.cpp"
        D2_ASSERT_TEXT(pArg1->p178, "m_controllerCursorParameters");
    }
    pArg1->p180 = sub_00000001415CFF20(pArg1, (void*)"ShowItemsParameters");
#line 34 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\GlobalData.cpp"
    D2_ASSERT_TEXT(pArg1->p180, "m_showItemsParameters");
    *(Object_1415CF550_1*)g_000000014ABD0140 = *(Object_1415CF550_1*)(&pArg1->n258);
}
