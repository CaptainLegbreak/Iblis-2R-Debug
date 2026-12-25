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

struct Object_14352AED0;
struct Object_14352AED0
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                     // 0x2C0
};

bool sub_0000000143563BA0(void*, void*);   // 0x0000000143563BA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014352AED0
unsigned char sub_000000014352AED0(Object_14352AED0* tact, void* pArg2)
{
#line 225 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp"
    if (!BC_VERIFIED(tact, "tact"))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 227, (char const*)"Unable to unload file manifest. Invalid tact instance.");
        return 3;
    }
    return sub_0000000143563BA0(&tact->n2C0, pArg2);
}
