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

struct Object_14352B000;
struct Object_14352B000
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                     // 0x2C0
};

int sub_0000000143563D10(void*, void*, int, void*);   // 0x0000000143563D10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014352B000
int sub_000000014352B000(Object_14352B000* tact, void* pArg2, int nArg3, unsigned char* pArg4)
{
    if (!pArg4)
    {
        unsigned char nLocal1;
        pArg4 = &nLocal1;
    }
#line 251 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp"
    if (!BC_VERIFIED(tact, "tact"))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 253, (char const*)"Unable to create file manifest scanner. Invalid tact instance.");
        *pArg4 = 3;
        return 0;
    }
    return sub_0000000143563D10(&tact->n2C0, pArg2, nArg3, pArg4);
}
