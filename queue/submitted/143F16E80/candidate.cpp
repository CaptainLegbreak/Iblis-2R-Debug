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

struct Buffer;
struct D2ButtonWidgetStrc;
struct Object_1415DAAE0;
struct Object_14169F850;
struct Object_143F16E80;
struct Object_143F16E80
{
    void sub_0000000143F16E80(void* pArg2);
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0xF];
    Object_14169F850* m_profileDropdownWidget;// 0x178
    D2ButtonWidgetStrc* p180;               // 0x180
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void* sub_000000014169F850(Object_14169F850*, void*);   // 0x000000014169F850
void sub_0000000143F16120(void*);   // 0x0000000143F16120
void* sub_0000000143F1D4A0(void*);   // 0x0000000143F1D4A0
void sub_0000000143FAB5A0(void*, void*);   // 0x0000000143FAB5A0

// 0x0000000143F16E80
void Object_143F16E80::sub_0000000143F16E80(void* pArg2)
{
#line 289 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
    if (BC_VERIFIED(m_profileDropdownWidget, "m_profileDropdownWidget"))
    {
        void* pLocal1 = &this->n168;
        Object_14169F850* pLocal2 = this->m_profileDropdownWidget;
        Buffer tLocal3;
        sub_0000000143FAB5A0(pLocal1, sub_000000014169F850(pLocal2, &tLocal3));
        FreeBuffer(tLocal3);
        sub_0000000143F16120(this);
        if (this->p180)
        {
            if (sub_0000000143F1D4A0(&this->n168))
            {
                sub_00000001415DAB10(this->p180);
                return;
            }
            sub_00000001415DAAE0((Object_1415DAAE0*)this->p180);
        }
    }
}
