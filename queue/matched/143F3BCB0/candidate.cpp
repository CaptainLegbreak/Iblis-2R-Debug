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

struct D2Record1403C3FE0Strc;
struct Object_140476C20;
struct Object_143F15EF0;
struct Object_143F3BCB0;
struct Object_143F3BCB0
{
    void sub_0000000143F3BCB0();
    char _unk0x00[0x2A0];
    Object_143F15EF0* m_parent;             // 0x2A0
    void* p2A8;                             // 0x2A8
    unsigned char n2B0;                     // 0x2B0
};
struct Object_140476C20
{
    char _unk0x00[0x40];
};
struct Object_143F15EF0
{
    void sub_0000000143F15EF0();   // 0x0000000143F15EF0
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_0000000140476C20(Object_140476C20*);   // 0x0000000140476C20
void sub_0000000140477470(void*);   // 0x0000000140477470
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001406F3B50(void*, void*);   // 0x00000001406F3B50
void sub_0000000143F38C30(void*);   // 0x0000000143F38C30
unsigned char sub_0000000143FAB880(void**, D2Record1403C3FE0Strc*);   // 0x0000000143FAB880

// 0x0000000143F3BCB0
void Object_143F3BCB0::sub_0000000143F3BCB0()
{
    Object_140476C20 tLocal1;
    sub_0000000140476C20(&tLocal1);
    unsigned char nLocal2 = 0;
    if (sub_00000001406F3B50(&this->n2B0, &tLocal1))
    {
        void* pLocal3 = this->p2A8;
        nLocal2 = sub_0000000143FAB880((void**)pLocal3, (D2Record1403C3FE0Strc*)(&tLocal1));
    }
    if (nLocal2)
    {
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterImportProfileModal.cpp"
        if (BC_VERIFIED(m_parent, "m_parent"))
        {
            this->m_parent->sub_0000000143F15EF0();
            sub_0000000143F38C30(this);
        }
    }
    sub_00000001403965F0(&this->n2B0);
    sub_0000000140477470(&tLocal1);
}
