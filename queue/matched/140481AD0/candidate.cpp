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
struct Made_1403837F0;
struct Object_140481AD0;
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
#pragma pack(push, 1)
struct Object_140481AD0
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
};
#pragma pack(pop)

int sub_0000000140381860(const Made_1403837F0&);   // 0x0000000140381860
// iblis: differs an object made on the spot is handed on
void sub_0000000140484050(unsigned char*, int);   // 0x0000000140484050
bool sub_0000000140484C00(D2AssertSite*, const char*);   // 0x0000000140484C00
// iblis: differs the variables are handed on by their address

// 0x0000000140481AD0
void sub_0000000140481AD0(Object_140481AD0* pArg1)
{
#line 504 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp"
    BC_VERIFY_WITH(pArg1->n00 == sub_0000000140381860(Made_1403837F0(44)), "tCmd.command == ANTICHEAT_PROTECTED_CONSTANT(CCMD_TRADESETTING)", "\"Are you using the right overload?\"", sub_0000000140484C00, "Are you using the right overload?");
    int nLocal1 = (int)((unsigned long long)(unsigned int)pArg1->n01 + 3);
    sub_0000000140484050((unsigned char*)pArg1, nLocal1);
}
