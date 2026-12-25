// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1415B01F0;
struct Object_1415B6180;
struct Object_143FB37C0;
struct Object_143F2CF10;
struct Object_143F2CF10_1;
struct Object_143F2CF10
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0xF];
    unsigned char n178;                 // 0x178
    char _unk0x179[0x257];
    void* p3D0;                         // 0x3D0
    void* p3D8;                         // 0x3D8
    void* p3E0;                         // 0x3E0
    void* p3E8;                         // 0x3E8
    void* p3F0;                         // 0x3F0
};
struct Object_143F2CF10_1
{
    void* _unk0x00[3];
};

struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
void* sub_0000000140335380(void*);   // 0x0000000140335380
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void sub_00000001415B6180(Object_1415B6180*);   // 0x00000001415B6180
void* sub_0000000143F2FA60(void*, void*, void*, void*, void*);   // 0x0000000143F2FA60
void* sub_0000000143F30400(void*);   // 0x0000000143F30400
void* sub_0000000143F30410(void*);   // 0x0000000143F30410
void* sub_0000000143F306F0(void*);   // 0x0000000143F306F0
void sub_0000000143F31780(void*);   // 0x0000000143F31780
void* sub_0000000143F31AA0(void*, void*);   // 0x0000000143F31AA0
void* sub_0000000143F31C10(void*);   // 0x0000000143F31C10
void sub_0000000143FB37C0(Object_143FB37C0*, unsigned char, void*);   // 0x0000000143FB37C0

// 0x0000000143F2CF10
void sub_0000000143F2CF10(Object_143F2CF10* pArg1)
{
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
    void* pLocal1;
    sub_0000000143F31AA0(&pArg1->n168, sub_0000000143F306F0(&pLocal1));
    sub_0000000143F31780(&pLocal1);
    pArg1->p3D0 = sub_000000014074ADB0(pArg1, (void*)"ShowBtn");
    pArg1->p3D8 = sub_000000014074ADB0(pArg1, (void*)"HideBtn");
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
    D2_ASSERT_TEXT(pArg1->p3D0, "m_showRuleTypeBtn");
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
    D2_ASSERT_TEXT(pArg1->p3D8, "m_hideRuleTypeBtn");
    pArg1->p3E8 = sub_000000014082CE60(pArg1, (void*)"RuleNameInput");
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
    D2_ASSERT_TEXT(pArg1->p3E8, "m_ruleNameTextBox");
    pArg1->p3F0 = sub_00000001406A2C30(pArg1, (void*)"BackButton");
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
    D2_ASSERT_TEXT(pArg1->p3F0, "m_backButton");
    pArg1->p3E0 = sub_00000001406B5E40(pArg1, (void*)"ItemListTabs");
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsPanel.cpp"
    D2_ASSERT_TEXT(pArg1->p3E0, "m_itemListTabs");
    if (!sub_0000000140336790())
    {
        sub_00000001415B6180((Object_1415B6180*)pArg1);
    }
    void* pLocal2 = sub_0000000143F31C10(&pArg1->n168);
    char nLocal4;
    void* pLocal3 = sub_0000000140335380(&nLocal4);
    void* pLocal5 = sub_0000000143F30410(&pArg1->n178);
    void* pLocal6 = sub_0000000143F30400(&pArg1->n178);
    Object_143F2CF10_1 tLocal8;
    auto pLocal9 = sub_0000000143F2FA60(&tLocal8, pLocal6, pLocal5, pLocal3, 0);
    sub_0000000143FB37C0((Object_143FB37C0*)pLocal2, 41, pLocal9);
    ((SharedPtr_141472710*)(&tLocal8))->SharedPtr_141472710::~SharedPtr_141472710();
}
