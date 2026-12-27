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
struct Object_140A2A820;
struct Object_140A2A820_1;
struct Object_140A2A820_2;
struct Object_140A2A820_2
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_140A2A820_1
{
    char _unk0x00[0x118];
    Object_140A2A820* p118;                 // 0x118
};
struct Object_140A2A820
{
    int eLevelId;                           // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x43];
    Object_140A2A820* p48;                  // 0x48
};

void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830

// 0x0000000140A2A820
void* sub_0000000140A2A820(unsigned char nArg1, Object_140A2A820_1* pArg2, int nArg3)
{
    Object_140A2A820* ptVisInfo = pArg2->p118;
    while (ptVisInfo)
    {
#line 1221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        BC_VERIFY(ptVisInfo->eLevelId != LEVEL_ID_NONE);
        if (nArg3 == ptVisInfo->eLevelId)
            return &ptVisInfo->n04;
        ptVisInfo = ptVisInfo->p48;
    }
    Object_140A2A820_2* pLocal1 = (Object_140A2A820_2*)sub_00000001409AF830(nArg1, nArg3);
    return &pLocal1->n48;
}
