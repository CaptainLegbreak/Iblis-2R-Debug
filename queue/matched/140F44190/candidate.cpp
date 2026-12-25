// iblis: std:c++17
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

struct D2SeedStrc;
struct Object_140F44190;
struct UNIT;
struct Object_140F44190
{
    char _unk0x00[0x148];
    unsigned char bDamage;                  // 0x148
};

extern unsigned char g_0000000149E9F2F4;   // 0x0000000149E9F2F4
int sub_0000000140491100(void*, int);   // 0x0000000140491100
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780

// 0x0000000140F44190
int sub_0000000140F44190(UNIT* pArg1, unsigned int nMinD, int nMaxD)
{
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjEval.cpp"
    D2_ASSERT(nMinD <= nMaxD);
    int nLocal1 = sub_0000000140491100(UNITS_GetSeed(pArg1), nMaxD - nMinD + 256) + nMinD;
    Object_140F44190* ptObjectData = (Object_140F44190*)sub_0000000140A82780(UnitGetGameVersion((UNIT const*)pArg1), UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjEval.cpp", 28));
    nLocal1 = (unsigned int)(nLocal1 * ptObjectData->bDamage) / 100;
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjEval.cpp"
    BC_VERIFY(ptObjectData->bDamage);
    if (g_0000000149E9F2F4)
        return 0;
    return nLocal1;
}
