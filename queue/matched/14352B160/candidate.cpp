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

struct Object_1435640B0;
struct Object_1435640B0_1;
struct Object_1435640B0_2;
struct Object_1435640B0
{
    Object_1435640B0_2* p00;                // 0x00
};

bool sub_00000001435640B0(Object_1435640B0_2*, Object_1435640B0*, Object_1435640B0_1*);   // 0x00000001435640B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014352B160
bool sub_000000014352B160(Object_1435640B0* scanner, Object_1435640B0_1* pArg2)
{
#line 274 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp"
    if (!BC_VERIFIED(scanner, "scanner"))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 276, (char const*)"Unable to scan next file manifest scanner entry. Invalid tact instance.");
        return false;
    }
    return sub_00000001435640B0(scanner->p00, scanner, pArg2);
}
