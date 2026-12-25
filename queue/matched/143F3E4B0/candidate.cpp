// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct DynArray;
struct Object_1403363A0;
struct Object_1416B4AB0;
struct Object_143F3E630;
struct Object_143FAB360;
struct Object_1403363A0
{
    void* _unk0x00[3];
};
struct Object_143F3E630
{
    void sub_0000000143F3E4B0();
    char _unk0x00[0x2A8];
    Object_143FAB360* m_viewModel;          // 0x2A8
    char _unk0x2B0[0x8];
    Object_1416B4AB0* m_profileDropdownWidget;// 0x2B8
};
struct Object_143FAB360
{
    void sub_0000000143FAB360(Object_1403363A0*, unsigned char*);   // 0x0000000143FAB360
};

void* Array_14107D940(void*);   // 0x0000000140335450
void sub_0000000140335530(DynArray*);   // 0x0000000140335530
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void sub_00000001416B4890(void*, int);   // 0x00000001416B4890
void sub_00000001416B4AB0(Object_1416B4AB0*, void*);   // 0x00000001416B4AB0
void sub_0000000143F3E630(Object_143F3E630*);   // 0x0000000143F3E630

// 0x0000000143F3E4B0
void Object_143F3E630::sub_0000000143F3E4B0()
{
#line 104 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
    if (BC_VERIFIED(m_profileDropdownWidget, "m_profileDropdownWidget"))
    {
#line 104 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
        if (BC_VERIFIED(m_viewModel, "m_viewModel"))
        {
            Object_1403363A0 tLocal1;
            Array_14107D940(&tLocal1);
            unsigned char nLocal2 = 0;
            Object_143FAB360* pLocal3 = this->m_viewModel;
            pLocal3->sub_0000000143FAB360(&tLocal1, &nLocal2);
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterCopyRuleModal.cpp"
            D2_ASSERT_TEXT(!sub_00000001403C2DA0(&tLocal1) && nLocal2 >= 0 && (unsigned long long)(unsigned int)nLocal2 < (unsigned long long)sub_00000001403B8000(&tLocal1), "!profiles.empty() && selectedIndex >= 0 && selectedIndex < profiles.size()");
            Object_1416B4AB0* pLocal4 = this->m_profileDropdownWidget;
            sub_00000001416B4AB0(pLocal4, &tLocal1);
            Object_1416B4AB0* pLocal5 = this->m_profileDropdownWidget;
            sub_00000001416B4890(pLocal5, nLocal2);
            sub_0000000143F3E630(this);
            sub_0000000140335530((DynArray*)(&tLocal1));
        }
    }
}
