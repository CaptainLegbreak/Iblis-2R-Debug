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

struct D2ButtonWidgetStrc;
struct Object_140356B90;
struct Object_1415DAAE0;
struct Object_1416B4AB0;
struct Object_143F15EF0;
struct Object_143F15EF0_1;
struct Object_143F15EF0_1
{
    char _unk0x00[0x18];
};
struct Object_143F15EF0
{
    void sub_0000000143F15EF0();
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0xF];
    Object_1416B4AB0* m_profileDropdownWidget;// 0x178
    char _unk0x180[0x28];
    Object_1415DAAE0* p1A8;                 // 0x1A8
    Object_1415DAAE0* p1B0;                 // 0x1B0
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};

void* Array_14107D940(void*);   // 0x0000000140335450
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001416B4890(void*, int);   // 0x00000001416B4890
void sub_00000001416B4AB0(Object_1416B4AB0*, void*);   // 0x00000001416B4AB0
void sub_0000000143F16E80(void*, void*);   // 0x0000000143F16E80
bool sub_0000000143FAB320(void**);   // 0x0000000143FAB320
void sub_0000000143FAB360(void*, void*, void*);   // 0x0000000143FAB360

// 0x0000000143F15EF0
void Object_143F15EF0::sub_0000000143F15EF0()
{
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
    if (BC_VERIFIED(m_profileDropdownWidget, "m_profileDropdownWidget"))
    {
        Object_143F15EF0_1 tLocal1;
        Array_14107D940(&tLocal1);
        unsigned char nLocal2 = 0;
        void* pLocal3 = &this->n168;
        sub_0000000143FAB360(pLocal3, &tLocal1, &nLocal2);
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
        D2_ASSERT_TEXT(!sub_00000001403C2DA0(&tLocal1) && nLocal2 >= 0 && (unsigned long long)(unsigned int)nLocal2 < (unsigned long long)sub_00000001403B8000(&tLocal1), "!profiles.empty() && selectedIndex >= 0 && selectedIndex < profiles.size()");
        Object_1416B4AB0* pLocal4 = this->m_profileDropdownWidget;
        sub_00000001416B4AB0(pLocal4, &tLocal1);
        Object_1416B4AB0* pLocal5 = this->m_profileDropdownWidget;
        sub_00000001416B4890(pLocal5, nLocal2);
        Object_140356B90 tLocal6;
        sub_0000000143F16E80(this, sub_0000000140385CB0(&tLocal6));
        sub_0000000140356B90(&tLocal6);
        if (this->p1B0 && this->p1A8)
        {
            if (sub_0000000143FAB320((void**)(&this->n168)))
            {
                sub_00000001415DAAE0(this->p1B0);
                sub_00000001415DAAE0(this->p1A8);
            }
            else
            {
                sub_00000001415DAB10((D2ButtonWidgetStrc*)this->p1B0);
                sub_00000001415DAB10((D2ButtonWidgetStrc*)this->p1A8);
            }
        }
        sub_0000000140335530(&tLocal1);
    }
}
