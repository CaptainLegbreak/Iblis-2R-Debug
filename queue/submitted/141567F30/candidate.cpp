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
struct sub_000000014033A950_Object;
struct Object_141567F30;
struct Object_141567F30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x53];
    float f54;                          // 0x54
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
bool sub_0000000140D85B10(D2AssertSite*, const char*);   // 0x0000000140D85B10
// iblis: differs the variables are handed on by their address
void* sub_000000014156B730(void*);   // 0x000000014156B730

// 0x0000000141567F30
float sub_0000000141567F30(void* pArg1)
{
#line 1152 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    if (!BC_VERIFY_VALUE_WITH(sub_00000001406D0AB0(pArg1, 0), "hSample != nullptr", "\"Invalid sound sample!\"", sub_0000000140D85B10, "Invalid sound sample!"))
    {
        return 0.0f;
    }
    Object_141567F30* pLocal1 = (Object_141567F30*)sub_000000014156B730(pArg1);
    void* pLocal2;
    Lock_143E5C680(&pLocal2, &pLocal1->n00);
    float fLocal3 = pLocal1->f54;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    return fLocal3;
}
