// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_1415B01F0;
struct Object_141618520;
struct Object_143F8B320;
struct Object_143F8B320
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
};

bool sub_00000001403A5B70(D2AssertSite*, const char*);   // 0x00000001403A5B70
// iblis: differs the variables are handed on by their address
bool sub_00000001405581D0(D2AssertSite*, const char*);   // 0x00000001405581D0
// iblis: differs the variables are handed on by their address
void* sub_00000001407A4360(void*, void*);   // 0x00000001407A4360
void* sub_0000000140FAE990(void*, void*);   // 0x0000000140FAE990
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void sub_0000000141618520(Object_141618520*, void*);   // 0x0000000141618520

// 0x0000000143F8B320
void sub_0000000143F8B320(Object_143F8B320* pArg1)
{
    pArg1->p168 = sub_00000001407A4360(pArg1, (void*)"ScrollSpeechWidget");
    void* pLocal1 = sub_0000000140FAE990(pArg1, (void*)"ScrollController");
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollSpeechPanel.cpp"
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ScrollSpeechPanel.cpp"
    if (BC_VERIFY_VALUE_WITH(pLocal1, "controller", "\"No scroll controller widget declared in data\"", sub_00000001403A5B70, "No scroll controller widget declared in data") && BC_VERIFY_VALUE_WITH(pArg1->p168, "m_scrollSpeechWidget", "\"No scrolling speech widget declared in data\"", sub_00000001405581D0, "No scrolling speech widget declared in data"))
    {
        void* pLocal2 = pArg1->p168;
        sub_0000000141618520((Object_141618520*)pLocal2, pLocal1);
    }
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}
