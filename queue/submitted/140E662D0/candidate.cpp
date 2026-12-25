// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef bool (*Fn_140E662D0)(void*, void*, void*);
struct D2ItemsTxt;
struct Object_140E662D0;
struct Object_140E662D0_1;
struct UNIT;
struct Object_140E662D0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E662D0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct D2ItemsTxt
{
    char _unk0x00[0x144];
    unsigned char n144;                     // 0x144
};

extern char g_0000000145D6F5E0[];   // 0x0000000145D6F5E0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_0000000140923BE0(unsigned char, UNIT*);   // 0x0000000140923BE0
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void sub_0000000140C64DD0(void*, void*, void*, int);   // 0x0000000140C64DD0
void* sub_0000000140E6E910(void*, void*);   // 0x0000000140E6E910
void* sub_0000000140E710C0(void*);   // 0x0000000140E710C0

// 0x0000000140E662D0
void sub_0000000140E662D0(Object_140E662D0_1* pArg1, void* pArg2, UNIT* pArg3, UNIT* pArg4)
{
#line 938 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    D2_ASSERT_TEXT(!ITEMSIsA(pArg3, 18) || StatsGetCurrentStat(pArg3, 70, 0) > 0, "!ITEMSIsA(item, ITEMTYPE_BOOK) || StatsGetCurrentStat(item, STATS_QUANTITY) > 0");
    Object_140E662D0* spellStats = (Object_140E662D0*)sub_0000000140923BE0(pArg1->n106, pArg3);
#line 942 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    D2_ASSERT(spellStats);
    if (spellStats->n04 < 0 || (unsigned long long)(long long)spellStats->n04 >= (unsigned long long)sub_0000000140E710C0(g_0000000145D6F5E0))
        return;
    int nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 947);
    unsigned char nLocal2 = pArg1->n106;
    bool bLocal3 = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1)->n144 != 255;
    bool success = (*(Fn_140E662D0*)sub_0000000140E6E910(g_0000000145D6F5E0, (void*)(long long)spellStats->n04))(pArg1, pArg2, bLocal3 ? pArg4 : pArg3);
#line 950 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp"
    D2_ASSERT(success);
    if (0)
        sub_0000000140BBFFF0(&success);
    if (ITEMSIsA(pArg3, 18))
        sub_0000000140C64DD0(pArg1, pArg2, pArg3, -1);
}
