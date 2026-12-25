// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140AD6AF0;
struct Object_140AD6AF0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
void sub_0000000140A66420(unsigned int, unsigned int, void*, void*);   // 0x0000000140A66420

// 0x0000000140AD6AF0
void sub_0000000140AD6AF0(int nArg1, int nArg2, int nArg3, Object_140AD6AF0* pArg4)
{
    int nLocal1;
    sub_0000000140A66420(nArg2, nArg3, pArg4, &nLocal1);
    pArg4->n00 = pArg4->n00 * nArg1 >> 8;
    pArg4->n04 = pArg4->n04 * nArg1 >> 8;
#line 1293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT_TEXT((sub_000000014041DF40(pArg4->n00) > sub_000000014041DF40(pArg4->n04) ? sub_000000014041DF40(pArg4->n00) : sub_000000014041DF40(pArg4->n04)) < 0x200000, "(((ABS(ptStep->nXV)) > (ABS(ptStep->nYV))) ? (ABS(ptStep->nXV)) : (ABS(ptStep->nYV))) < (32 << GAME_FIXED_SHIFT)");
}
