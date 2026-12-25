// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403A5B70(D2AssertSite*, const char*, ...);   // 0x00000001403A5B70
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403A5B70(&site, message); }() && (__debugbreak(), 0))))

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

struct Object_14038FF10;
struct Object_1406A3D90;
struct Object_1415B5E20;
struct Object_1415CD9E0;
struct Object_1415CD9E0
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x17];
    Object_14038FF10* p198;                 // 0x198
};

bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_00000001406A3D90(Object_1406A3D90*);   // 0x00000001406A3D90
void* sub_00000001415B5E20(Object_1415B5E20*);   // 0x00000001415B5E20
void sub_00000001415B5F10(void*, void*);   // 0x00000001415B5F10
void sub_00000001415CE440(void*, void*, void*);   // 0x00000001415CE440
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415CD9E0
void sub_00000001415CD9E0(Object_1415CD9E0* pArg1, Object_14038FF10* panel)
{
#line 393 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\FocusManager.cpp"
    if (BC_VERIFIED(panel, "panel"))
    {
#line 395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\FocusManager.cpp"
        D2_ASSERT_TEXT_MESSAGE(sub_000000014038FF10(panel), "panel->GetVisible()", "An invisible panel should not receive focus.");
        void* pLocal1 = sub_00000001406A3D90((Object_1406A3D90*)panel) ? sub_00000001406A3D90((Object_1406A3D90*)panel) : sub_00000001415B5E20((Object_1415B5E20*)panel);
        sub_00000001415B5F10(panel, pLocal1);
        void* pLocal2 = &pArg1->n180;
        sub_00000001415CE440(pLocal2, panel, pLocal1);
        pArg1->p198 = panel;
    }
}
