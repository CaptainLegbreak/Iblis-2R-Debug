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

int sub_000000014352E8F0(void*, void*, int, void*);   // 0x000000014352E8F0
void* GetAllocator();   // 0x0000000143537290
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014352B6F0
int sub_000000014352B6F0(void* tact)
{
#line 379 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp"
    if (!BC_VERIFIED(tact, "tact"))
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 381, (char const*)"Unable to create read batch. Invalid tact instance.");
        return 0;
    }
    return sub_000000014352E8F0(GetAllocator(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 385, &tact);
}
