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

struct Object_1415B6640;
struct Object_1415CD7F0;
struct Object_1415CD7F0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};

void* sub_00000001415B6640(Object_1415B6640*);   // 0x00000001415B6640
void sub_00000001415CE440(void*, void*, void*);   // 0x00000001415CE440
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415CD7F0
void sub_00000001415CD7F0(Object_1415CD7F0* pArg1, Object_1415B6640* widget)
{
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\FocusManager.cpp"
    if (BC_VERIFIED(widget, "widget"))
    {
        void* pLocal1 = &pArg1->n168;
        sub_00000001415CE440(pLocal1, sub_00000001415B6640(widget), widget);
    }
}
