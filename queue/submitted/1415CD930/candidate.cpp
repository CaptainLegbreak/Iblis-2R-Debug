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
struct Object_1415CD930;
struct Object_1415CD930
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x17];
    void* p198;                             // 0x198
};

void sub_00000001415B5F10(void*, void*);   // 0x00000001415B5F10
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001415B6640(Object_1415B6640*);   // 0x00000001415B6640
void sub_00000001415CE440(void*, void*, void*);   // 0x00000001415CE440
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415CD930
void sub_00000001415CD930(Object_1415CD930* pArg1, Object_1415B6640* widget)
{
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\FocusManager.cpp"
    if (BC_VERIFIED(widget, "widget"))
    {
        void* pLocal1 = sub_00000001415B6640(widget);
        if (pLocal1)
            sub_00000001415B5F10(pLocal1, widget);
        void* pLocal2 = &pArg1->n180;
        sub_00000001415CE440(pLocal2, pLocal1, widget);
        pArg1->p198 = pLocal1;
    }
}
