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

struct Object_140A2A260;
struct Object_140A2A260
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};

// 0x0000000140A2A260
int sub_0000000140A2A260(Object_140A2A260* pArg1)
{
    Object_140A2A260* ptRoom = pArg1;
#line 792 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    BC_VERIFY(ptRoom);
    return ptRoom->n58 & 0x30000 ? 1 : 0;
}
