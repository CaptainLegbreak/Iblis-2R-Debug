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
struct D2SeedStrc;

unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140490840(D2AssertSite*, const char*);   // 0x0000000140490840
// iblis: differs the variables are handed on by their address

// 0x0000000140490FC0
unsigned int sub_0000000140490FC0(void* pArg1, int nArg2, void* pArg3, int nArg4)
{
    if (!(nArg2 & nArg2 - 1))
    {
        return (SEED_RollRandomNumber((D2SeedStrc*)pArg1) & nArg2 - 1);
    }
    else
    {
#line 161 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnRand.h"
        BC_VERIFY_WITH(false, "false", "\"Bad RANDFAST call\"", sub_0000000140490840, "Bad RANDFAST call");
        return 0;
    }
}
