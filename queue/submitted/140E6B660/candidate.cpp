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
struct D2StatListStrc;
struct D2UnitStrc;
struct D2GameStrc;
struct Object_140E6B660_1;
struct UNIT;
struct Object_140E6B660_1
{
    short n00;                              // 0x00
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2ItemsTxt
{
    char _unk0x00[0x9A];
    unsigned char n9A;                      // 0x9A
};

int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
bool sub_0000000140E6AA60(void*, void*, void*);   // 0x0000000140E6AA60
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E6B660
bool sub_0000000140E6B660(D2GameStrc* pArg1, D2UnitStrc* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 735);
    unsigned char nLocal2 = pArg1->gameVersion;
    D2ItemsTxt* itemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 736 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    if (!BC_VERIFIED(itemStats, "itemStats"))
        return false;
    unsigned char nLocal3 = 0;
    Object_140E6B660_1* pLocal4 = (Object_140E6B660_1*)(&itemStats->n9A);
    Object_140E6B660_1* pLocal5 = pLocal4;
    for (Object_140E6B660_1* pLocal6 = pLocal4 + 2; pLocal5 != pLocal6; ++pLocal5)
    {
        Object_140E6B660_1* pLocal7 = pLocal5;
        if (pLocal7->n00 < 0)
            continue;
#line 744 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
        if (BC_VERIFIED(pLocal7->n00 > 0 && pLocal7->n00 < DataTablesGetNumStates(pArg1->gameVersion), "state > 0 && state < DataTablesGetNumStates(game->gameVersion)"))
        {
            D2StatListStrc* pLocal8 = STATLIST_GetStatListFromUnitAndState(pArg2, pLocal7->n00);
            if (pLocal8)
            {
                sub_00000001409160B0((UNIT*)pArg2, pLocal8);
                sub_00000001409147C0(pArg1->gameVersion, pLocal8);
            }
            if (StatsGetState_1409D1C80((UNIT*)pArg2, pLocal7->n00))
                SKILLS_GetPassiveState(pArg2, pLocal7->n00, 0);
            nLocal3 = 1;
        }
    }
    return sub_0000000140E6AA60(pArg1, pArg2, pArg3) || nLocal3;
}
