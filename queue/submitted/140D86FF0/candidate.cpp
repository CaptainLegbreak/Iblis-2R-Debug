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

typedef void (*Fn_140D86FF0)(void*, void*, void*);
struct D2GameStrc;
struct Object_140D86FF0;
struct Object_140D86FF0_1;
struct UNIT;
struct Object_140D86FF0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140D86FF0_1* p08;                // 0x08
};
struct Object_140D86FF0
{
    char _unk0x00[0x8];
    Object_140D86FF0_1* p08;                // 0x08
};

UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
void* sub_0000000140D87990(void*, unsigned short);   // 0x0000000140D87990

// 0x0000000140D86FF0
void sub_0000000140D86FF0(D2GameStrc* pArg1, unsigned short wPartyId, Fn_140D86FF0 pArg3, void* pArg4)
{
    Object_140D86FF0* pLocal1 = (Object_140D86FF0*)sub_0000000140D87990(pArg1, wPartyId);
    if (!pLocal1)
        return;
    if (wPartyId == 0xFFFF)
    {
#line 423 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
        BC_VERIFY(wPartyId == 0xFFFF);
        return;
    }
    Object_140D86FF0_1* pLocal2 = pLocal1->p08;
    while (pLocal2)
    {
        UNIT* hUnit = SUNIT_GetServerUnit(pArg1, 0, pLocal2->n00);
#line 431 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
        D2_ASSERT(hUnit);
        if (hUnit)
            pArg3(pArg1, hUnit, pArg4);
        pLocal2 = pLocal2->p08;
    }
}
