// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C9ED20;
struct D2GameStrc;
struct Object_140D86FF0;
struct Object_140D86FF0_1;
struct Object_140D86FF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D86FF0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140D87990(D2GameStrc*, unsigned short);   // 0x0000000140D87990
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D86FF0
void PARTY_IteratePartyMembers(void* pArg1, unsigned short nArg2, void* pArg3, void* pArg4)
{
    Object_140D86FF0* pLocal1 = (Object_140D86FF0*)sub_0000000140D87990((D2GameStrc*)pArg1, nArg2);
    if (!pLocal1)
    {
        return;
    }
    if (nArg2 == 0xFFFF)
    {
#line 423 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
        BC_VERIFY_TEXT(nArg2 == 0xFFFF, "wPartyId == 0xFFFF");
        return;
    }
    Object_140D86FF0_1* pLocal2 = (Object_140D86FF0_1*)pLocal1->p08;
    while (pLocal2)
    {
        void* hUnit = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, pLocal2->n00);
#line 431 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
        D2_ASSERT_TEXT(hUnit, "hUnit");
        if (hUnit)
        {
            ((void (*)(void*, void*, void*))pArg3)(pArg1, hUnit, pArg4);
        }
        pLocal2 = (Object_140D86FF0_1*)pLocal2->p08;
    }
}
