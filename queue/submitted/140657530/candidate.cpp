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

void sub_0000000140657920(void*);   // 0x0000000140657920
void sub_00000001406588C0(void*, void*);   // 0x00000001406588C0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140659310(void*, void*);   // 0x0000000140659310
int sub_00000001409F8C20(void*);   // 0x00000001409F8C20

// 0x0000000140657530
void sub_0000000140657530(int nArg1, void* pArg2, void* pArg3)
{
    switch (nArg1)
    {
    case 3:
        sub_00000001406588C0(pArg2, pArg3);
        if (sub_00000001409F8C20(pArg2))
            sub_0000000140657920(pArg2);
        break;
    case 21:
        sub_0000000140659310(pArg2, pArg3);
        break;
    default:
#line 1001 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp"
        BC_VERIFY(0);
    }
}
