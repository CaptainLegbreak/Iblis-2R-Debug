// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct D2QuestObjectArgStrc;
struct Object_140F31210_1;
struct Object_140F31210_2;
struct D2QuestObjectArgStrc
{
    void* ptGame;                       // 0x00
    void* hObject;                      // 0x08
    void* p10;                          // 0x10
};
struct Object_140F31210_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F31210_2
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x10];
    unsigned char n24;                  // 0x24
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
void* sub_0000000140C07240(D2GameStrc*, UNIT*, int, int*, void*, int, int);   // 0x0000000140C07240
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void* QUESTS_GetGlobalSeed(void*);   // 0x0000000140DA1040
// iblis: differs the types here are placeholders, and the code is the same
int QUESTS_SetObjectSelection(void*);   // 0x0000000140DA12B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void* OBJMODE_DropFromChestTCWithQuality(void*, int);   // 0x0000000140E81E00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E82250(void*, void*, int, int);   // 0x0000000140E82250
void sub_0000000140F378C0(void*, void*, void*);   // 0x0000000140F378C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F31210
int sub_0000000140F31210(D2QuestObjectArgStrc* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->hObject))
    {
        return 0;
    }
    int success = QUESTS_SetObjectSelection(pArg1);
    if (false)
    {
        sub_0000000140DFE360(&success);
    }
#line 1175 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp"
    D2_ASSERT_TEXT(success, "success");
    int nLocal2 = sub_0000000140A3ED60(QUESTS_GetGlobalSeed(pArg1->ptGame), 5) + 5;
    int nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        sub_0000000140E82250(pArg1->ptGame, pArg1->hObject, 0x20646C67, 2);
    }
    UnitSetTickCount((UNIT*)pArg1->hObject, 0x20796571);
    Object_140F31210_2* pLocal4 = (Object_140F31210_2*)(&((Object_140F31210_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1->ptGame, 16))->n20);
    pLocal4->n0C = 0;
    SUNIT_IterateUnitsOfType((D2GameStrc*)pArg1->ptGame, 0, pArg1->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F378C0);
    int nLocal5 = 0;
    for (; nLocal5 < pLocal4->n0C; ++nLocal5)
    {
        int nLocal6;
        if (sub_0000000140C07240((D2GameStrc*)pArg1->ptGame, (UNIT*)pArg1->hObject, 2, &nLocal6, 0, -1, 1))
        {
            pLocal4->n24 = 1;
            ++pLocal4->n10;
        }
    }
    OBJMODE_DropFromChestTCWithQuality(pArg1, 4);
#line 1193 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp"
    D2_ASSERT_TEXT(UnitGetMode((UNIT const*)pArg1->hObject), "UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL");
    return 1;
}
