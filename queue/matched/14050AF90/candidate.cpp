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

struct Object_14050AF90;
struct Object_14050AF90
{
    char _unk0x00[0xFF];
    unsigned char nFF;                      // 0xFF
};

void sub_000000014050E350(void*);   // 0x000000014050E350
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014050AF90
void* sub_000000014050AF90(Object_14050AF90* pArg1)
{
    Object_14050AF90* ptRoster = pArg1;
#line 597 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    BC_VERIFY(ptRoster);
    if (ptRoster)
        sub_000000014050E350(ptRoster);
    return &ptRoster->nFF;
}
