// iblis: std:c++17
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
struct Object_14069E330;
struct Object_140727C70_1;
struct Object_1415B0BC0;
struct Object_143FF8D00;
struct Object_143FF8D00
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x1C0];
    unsigned char n1F8;                 // 0x1F8
};

float sub_000000014069E330(Object_14069E330*);   // 0x000000014069E330
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
struct Class_sub_0000000140727C70
{
    void* sub_0000000140727C70(float);   // 0x0000000140727C70
};
int sub_0000000140847840(void*);   // 0x0000000140847840
bool sub_00000001408B7C80(D2AssertSite*, const char*);   // 0x00000001408B7C80
// iblis: differs the variables are handed on by their address
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
struct Class_sub_00000001415B0BC0
{
    void sub_00000001415B0BC0(int);   // 0x00000001415B0BC0
};

// 0x0000000143FF8D00
void sub_0000000143FF8D00(Object_143FF8D00* pArg1)
{
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CreditsWidget.cpp"
    if (BC_VERIFY_VALUE_WITH(pArg1->p30, "m_parent", "\"CreditsWidget trying to fit to parent but has none\"", sub_00000001408B7C80, "CreditsWidget trying to fit to parent but has none"))
    {
        float fLocal1 = sub_000000014069E330((Object_14069E330*)pArg1);
        void* pLocal2 = pArg1->p30;
        void* pLocal4;
        void* pLocal5 = ((Class_sub_0000000140727C70*)(((void*)(sub_000000014069E4D0(pLocal2, &pLocal4)))))->sub_0000000140727C70(fLocal1);
        sub_00000001415B0B50(pArg1, &pLocal5);
        ((Class_sub_00000001415B0BC0*)(((void*)(&pArg1->n1F8))))->sub_00000001415B0BC0((((int)(sub_0000000140847840(pArg1))) - sub_0000000140847840(&pArg1->n1F8)) / 2);
    }
}
