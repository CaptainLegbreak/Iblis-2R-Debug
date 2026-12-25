// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E0BE20;
struct Object_140E0BE20_1;
struct UNIT;
struct Object_140E0BE20_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x3C];
    int n4C;                                // 0x4C
};
struct Object_140E0BE20
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};

unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140DA10B0(void*, void*, void*, unsigned short);   // 0x0000000140DA10B0
int sub_0000000140E15290(void*, void*, void*);   // 0x0000000140E15290
UNIT* sub_0000000140E170A0(D2GameStrc*);   // 0x0000000140E170A0

// 0x0000000140E0BE20
int sub_0000000140E0BE20(Object_140E0BE20* pArg1)
{
    if (UNITS_GetUnitMode((UNIT const*)pArg1->p08))
        return 0;
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 35);
    Object_140E0BE20_1* pLocal2 = (Object_140E0BE20_1*)(&pLocal1->n20);
    if (!pLocal1->bNotIntro || pLocal1->fState < 4)
    {
        if (pLocal2->n0C != 0)
            sub_0000000140E170A0(pArg1->p00);
        sub_0000000140DA10B0(pArg1->p00, pArg1->p10, pArg1->p08, 0x4E22);
    }
    if (pLocal1->bNotIntro && pLocal1->fState < 4)
    {
        if (pLocal1->fState < 2)
            QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 0x4DB);
        if (pLocal1->n13 != 3)
            QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E15290, true);
    }
    UNITS_ChangeAnimMode(pArg1->p08, 1);
    pLocal2->n4C = 2;
#line 1250 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp"
    D2_ASSERT_TEXT(UNITS_GetUnitMode((UNIT const*)pArg1->p08), "UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL");
    return 1;
}
