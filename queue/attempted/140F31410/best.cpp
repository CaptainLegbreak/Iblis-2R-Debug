// The code of 0x0000000140F31210 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2QuestDataStrc;
struct UNIT;
struct Object_140F31410;
struct Object_140F31410_1;
struct Object_140F31410_2;
struct Object_140F31410
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x14
};
struct Object_140F31410_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F31410_2
{
    char _unk0x00[0xD];
    int n0C;                            // 0x0C
    int n10;                            // 0x14
    char _unk0x14[0x10];
    unsigned char n24;                  // 0x25
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
void* sub_0000000140C07240(D2GameStrc*, UNIT*, int, int*, void*, int, int);   // 0x0000000140C07240
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void* QUESTS_GetGlobalSeed(void*);   // 0x0000000140DA1040
int QUESTS_SetObjectSelection(void*);   // 0x0000000140DA12B0
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void* OBJMODE_DropFromChestTCWithQuality(void*, int);   // 0x0000000140E81E00
void sub_0000000140E82250(void*, void*, int, int);   // 0x0000000140E82250
void sub_0000000140F37950(void*, void*, void*);   // 0x0000000140F37950

// 0x0000000140F31410
int sub_0000000140F31410(Object_140F31410* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08))
    {
        return 0;
    }
    int success = QUESTS_SetObjectSelection(pArg1);
    if (false)
    {
        sub_0000000140DFE360(&success);
    }
#line 1207 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp"
    D2_ASSERT_TEXT(success, "success");
    int nLocal2 = sub_0000000140A3ED60(QUESTS_GetGlobalSeed(pArg1->p00), 5) + 5;
    int nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        sub_0000000140E82250(pArg1->p00, pArg1->p08, 0x20646C67, 2);
    }
    UnitSetTickCount((UNIT*)pArg1->p08, 0x20726271);
    Object_140F31410_2* pLocal4 = (Object_140F31410_2*)(&((Object_140F31410_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 16))->n20);
    pLocal4->n0C = 0;
    SUNIT_IterateUnitsOfType((D2GameStrc*)pArg1->p00, 0, pArg1->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F37950);
    int nLocal5 = 0;
    for (; nLocal5 < pLocal4->n0C; ++nLocal5)
    {
        int nLocal6;
        if (sub_0000000140C07240((D2GameStrc*)pArg1->p00, (UNIT*)pArg1->p08, 2, &nLocal6, 0, -1, 1))
        {
            pLocal4->n24 = 1;
            ++pLocal4->n10;
        }
    }
    OBJMODE_DropFromChestTCWithQuality(pArg1, 5);
#line 1225 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp"
    D2_ASSERT_TEXT(UnitGetMode((UNIT const*)pArg1->p08), "UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL");
    return 1;
}
