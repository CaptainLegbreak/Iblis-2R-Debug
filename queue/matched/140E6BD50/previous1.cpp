// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct D2ItemsTxt;
struct Object_140E6BD50;
struct Object_140E6BD50_1;
struct UNIT;
struct Object_140E6BD50_1
{
    short n00;                              // 0x00
};
struct Object_140E6BD50
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2ItemsTxt
{
    char _unk0x00[0x9A];
    unsigned char n9A;                      // 0x9A
};

int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
bool sub_0000000140E6BBF0(void*, void*, void*);   // 0x0000000140E6BBF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E6BD50
bool sub_0000000140E6BD50(Object_140E6BD50* pArg1, void* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 834);
    unsigned char nLocal2 = pArg1->n106;
    D2ItemsTxt* itemStats = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1);
#line 835 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    if (!BC_VERIFIED(itemStats, "itemStats"))
        return false;
    unsigned char nLocal3 = 0;
    Object_140E6BD50_1* pLocal4 = (Object_140E6BD50_1*)(&itemStats->n9A);
    Object_140E6BD50_1* pLocal5 = pLocal4;
    for (Object_140E6BD50_1* pLocal6 = pLocal4 + 2; pLocal5 != pLocal6; ++pLocal5)
    {
        Object_140E6BD50_1* pLocal7 = pLocal5;
        if (pLocal7->n00 < 0)
            continue;
#line 843 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
        if (BC_VERIFIED(pLocal7->n00 > 0 && pLocal7->n00 < DataTablesGetNumStates(pArg1->n106), "state > 0 && state < DataTablesGetNumStates(game->gameVersion)"))
            nLocal3 = 1;
    }
    return sub_0000000140E6BBF0(pArg1, pArg2, pArg3) || nLocal3;
}
