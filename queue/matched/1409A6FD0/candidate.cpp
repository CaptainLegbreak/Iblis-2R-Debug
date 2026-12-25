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

struct Object_1409A6FD0;
struct Object_1409A6FD0_1;
struct Object_1409A6FD0_1
{
    char _unk0x00[0x50];
    Object_1409A6FD0_1* p50;                // 0x50
    char _unk0x58[0x10];
    unsigned char n68;                      // 0x68
};
struct Object_1409A6FD0
{
    char _unk0x00[0x10];
    Object_1409A6FD0_1* ptRoomFirst;        // 0x10
};

int sub_0000000140A2B880(void*, int, int);   // 0x0000000140A2B880

// 0x00000001409A6FD0
void* sub_00000001409A6FD0(Object_1409A6FD0* ptDrlgLevel, int nArg2, int nArg3)
{
#line 881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_ASSERT(ptDrlgLevel);
#line 882 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    BC_VERIFY(ptDrlgLevel->ptRoomFirst);
    Object_1409A6FD0_1* pLocal1 = ptDrlgLevel->ptRoomFirst;
    while (pLocal1)
    {
        if (sub_0000000140A2B880(&pLocal1->n68, nArg2, nArg3))
            return pLocal1;
        pLocal1 = pLocal1->p50;
    }
    return nullptr;
}
