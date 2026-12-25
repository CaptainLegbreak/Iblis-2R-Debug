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

struct Object_14090DDC0;
struct Object_14090DDC0
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};

// 0x000000014090DDC0
void sub_000000014090DDC0(Object_14090DDC0* pArg1, int nArg2)
{
    Object_14090DDC0* ptRoom = pArg1;
#line 1115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp"
    BC_VERIFY(ptRoom);
    if (nArg2 != 0)
    {
        ptRoom->n54 |= 1;
        return;
    }
    ptRoom->n54 &= -2;
}
