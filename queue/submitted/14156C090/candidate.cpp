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

bool bcIsZeroSafe(float);   // 0x0000000140732870

// 0x000000014156C090
void* sub_000000014156C090(float audioFrequency, int nArg2)
{
#line 273 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    if (!BC_VERIFIED(bcIsZeroSafe(audioFrequency), "bcIsZeroSafe(audioFrequency)"))
        return nullptr;
    return (void*)(long long)((float)(unsigned int)nArg2 / audioFrequency * 1e+03f);
}
