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

struct Object_140B3A720;
struct Object_140B3A720_1;
struct Object_140B3A720_1
{
    char _unk0x00[0x50];
    Object_140B3A720_1* p50;                // 0x50
};
struct Object_140B3A720
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140B3A720_1* ptRoomFirst;        // 0x10
    char _unk0x18[0x1CC];
    unsigned char n1E4;                     // 0x1E4
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100

// 0x0000000140B3A720
void* sub_0000000140B3A720(Object_140B3A720* ptDrlgLevel)
{
#line 361 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    BC_VERIFY(ptDrlgLevel);
#line 362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    BC_VERIFY(ptDrlgLevel->ptRoomFirst);
    int nLocal1 = sub_0000000140491100(&ptDrlgLevel->n1E4, ptDrlgLevel->n08);
    Object_140B3A720_1* pLocal2 = ptDrlgLevel->ptRoomFirst;
    while (nLocal1-- != 0)
    {
        pLocal2 = pLocal2->p50;
    }
    return pLocal2;
}
