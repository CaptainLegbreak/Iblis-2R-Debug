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

enum
{
    LEVEL_ID_NONE = 0,
};
struct Object_140B39EC0;
struct Object_140B39EC0_1;
struct Object_140B39EC0_2;
struct Object_140B39EC0_2
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_140B39EC0_1
{
    char _unk0x00[0x118];
    Object_140B39EC0* p118;                 // 0x118
};
struct Object_140B39EC0
{
    int eLevelId;                           // 0x00
    char _unk0x04[0x20];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x23];
    Object_140B39EC0* p48;                  // 0x48
};

void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830

// 0x0000000140B39EC0
void* sub_0000000140B39EC0(unsigned char nArg1, void* pArg2, int nArg3)
{
    Object_140B39EC0* ptVisInfo = ((Object_140B39EC0_1*)pArg2)->p118;
    while (ptVisInfo)
    {
#line 476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        BC_VERIFY(ptVisInfo->eLevelId != LEVEL_ID_NONE);
        if (nArg3 == ptVisInfo->eLevelId)
            return &ptVisInfo->n24;
        ptVisInfo = ptVisInfo->p48;
    }
    Object_140B39EC0_2* pLocal1 = (Object_140B39EC0_2*)sub_00000001409AF830(nArg1, nArg3);
    return &pLocal1->n68;
}
