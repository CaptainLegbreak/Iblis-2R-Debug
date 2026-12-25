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

struct Object_140C9ED20;
struct Object_140D87870;
struct Object_140D87870_1;
struct UNIT;
struct Object_140D87870_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140D87870_1* p08;                // 0x08
};
struct Object_140D87870
{
    char _unk0x00[0x8];
    Object_140D87870_1* p08;                // 0x08
};

void SCMD_SendPlayerRelationshipCallback(UNIT*, void*);   // 0x0000000140C7A9D0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140D881B0(void*, void*);   // 0x0000000140D881B0
void sub_0000000140D88240(void*, void*);   // 0x0000000140D88240
void sub_0000000140F24710(void*, void*);   // 0x0000000140F24710
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D87870
void sub_0000000140D87870(Object_140C9ED20* pArg1, Object_140D87870* ptParty)
{
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptParty);
    Object_140D87870_1* pLocal1 = ptParty->p08;
    while (pLocal1)
    {
        UNIT* hUnit = (UNIT*)SUNIT_GetServerUnit(pArg1, 0, pLocal1->n00);
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
        BC_VERIFY(hUnit);
        if (hUnit)
        {
            sub_0000000140F24710(pArg1, hUnit);
            SCMD_SendPlayerRelationshipCallback(hUnit, hUnit);
        }
        Object_140D87870_1* pLocal2 = pLocal1->p08;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140D88240(pLocal3, pLocal1);
        pLocal1 = pLocal2;
    }
    void* pLocal4 = sub_0000000141A00380();
    sub_0000000140D881B0(pLocal4, ptParty);
}
