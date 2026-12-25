// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F31410;
struct Object_140F31410_1;
struct UNIT;
struct Object_140F31410_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    char _unk0x18[0xD];
    unsigned char n25;                      // 0x25
};
struct Object_140F31410
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F5480(void*, int);   // 0x00000001409F5480
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
void* sub_0000000140C07240(void*, void*, int, void*, void*, int, int);   // 0x0000000140C07240
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void* sub_0000000140DA1040(void*);   // 0x0000000140DA1040
int sub_0000000140DA12B0(void*);   // 0x0000000140DA12B0
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void* sub_0000000140E81E00(void*, int);   // 0x0000000140E81E00
void sub_0000000140E82250(void*, void*, int, int);   // 0x0000000140E82250
int sub_0000000140F37950(void*, void*, void*);   // 0x0000000140F37950

// 0x0000000140F31410
int sub_0000000140F31410(Object_140F31410* pArg1)
{
    if (UNITS_GetUnitMode((UNIT const*)pArg1->p08))
        return 0;
    int nLocal1 = sub_0000000140DA12B0(pArg1);
    if (0)
        sub_0000000140DFE360(&nLocal1);
#line 1207 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp"
    D2_ASSERT_TEXT(nLocal1 != 0, "success");
    int nLocal2 = sub_0000000140A3ED60(sub_0000000140DA1040(pArg1->p00), 5) + 5;
    for (int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        sub_0000000140E82250(pArg1->p00, pArg1->p08, 0x20646C67, 2);
    }
    sub_00000001409F5480(pArg1->p08, 0x20726271);
    Object_140F31410_1* pLocal4 = (Object_140F31410_1*)(&QUESTS_GetQuestData(pArg1->p00, 16)->n20);
    pLocal4->n0C = 0;
    SUNIT_IterateUnitsOfType(pArg1->p00, 0, pArg1->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F37950);
    for (int nLocal5 = 0; nLocal5 < pLocal4->n0C; ++nLocal5)
    {
        int nLocal6;
        if (sub_0000000140C07240(pArg1->p00, pArg1->p08, 2, &nLocal6, nullptr, -1, 1))
        {
            pLocal4->n25 = 1;
            ++pLocal4->n14;
        }
    }
    sub_0000000140E81E00(pArg1, 4);
#line 1225 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp"
    D2_ASSERT_TEXT(UNITS_GetUnitMode((UNIT const*)pArg1->p08), "UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL");
    return 1;
}
