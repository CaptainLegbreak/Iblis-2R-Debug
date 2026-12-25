// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_140657D50;
struct Object_140657D50_1;
struct Object_140657D50_1
{
    char _unk0x00[0x98];
    int an98[1];                            // 0x98
};
struct Object_140657D50
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
    Object_140657D50_1** p10;               // 0x10
    char _unk0x18[0x44];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    short n68;                              // 0x68
};

// 0x0000000140657D50
void sub_0000000140657D50(Object_140657D50* pArg1, float fArg2)
{
    int nLocal1 = (*pArg1->p10)->an98[(unsigned long long)pArg1->n0C];
    if (pArg1->n0C == 1)
    {
        if (pArg1->n5C < nLocal1 - 256)
        {
            pArg1->n5C = (int)((float)pArg1->n68 * fArg2) + pArg1->n5C;
            if (pArg1->n5C > nLocal1 - 256)
                pArg1->n5C = nLocal1 - 256;
        }
        return;
    }
    if (pArg1->n0C == 3)
    {
        if (pArg1->n5C > 0)
        {
            pArg1->n5C -= (int)((float)pArg1->n68 * fArg2);
            if (pArg1->n5C < 0)
                pArg1->n5C = 0;
        }
        return;
    }
#line 355 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp"
    BC_VERIFY(0);
}
