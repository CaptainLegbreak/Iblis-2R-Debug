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

struct UNIT;
struct Object_140657C00_1;
struct Object_140657C00_1
{
    char _unk0x00[0x98];
    int an98[1];                            // 0x98
};
struct UNIT
{
    char _unk0x00[0xC];
    unsigned int dwMode;                // 0x0C
    Object_140657C00_1** uTypeData;     // 0x10
    char _unk0x18[0x44];
    int dwSeqFrame;                     // 0x5C
    char _unk0x60[0x8];
    short wAnimSpeed;                   // 0x68
};

void sub_0000000140657AD0(void*);   // 0x0000000140657AD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140657C00
void sub_0000000140657C00(UNIT* pArg1, float fArg2)
{
    int nLocal1 = (*pArg1->uTypeData)->an98[(unsigned long long)pArg1->dwMode];
    if (pArg1->dwMode == 1)
    {
        if (pArg1->dwSeqFrame == nLocal1 - 256)
            sub_0000000140657AD0(pArg1);
        else
        {
            pArg1->dwSeqFrame = (int)((float)pArg1->wAnimSpeed * fArg2) + pArg1->dwSeqFrame;
            if (pArg1->dwSeqFrame > nLocal1 - 256)
                pArg1->dwSeqFrame = nLocal1 - 256;
        }
        return;
    }
    if (pArg1->dwMode == 3)
    {
        if (pArg1->dwSeqFrame <= 0)
            sub_0000000140657AD0(pArg1);
        else
        {
            pArg1->dwSeqFrame -= (int)((float)pArg1->wAnimSpeed * fArg2);
            if (pArg1->dwSeqFrame < 0)
                pArg1->dwSeqFrame = 0;
        }
        return;
    }
#line 321 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp"
    BC_VERIFY(0);
}
