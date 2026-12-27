// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140DA52F0;
// passed by value
struct Value_140F121E0
{
    Value_140F121E0(const Value_140F121E0&);
    unsigned char a00[2];
};
struct D2QuestDataStrc
{
    char _unk0x00[0x12];
    unsigned char bActive;              // 0x12
};

extern unsigned char g_0000000145D7AF63;   // 0x0000000145D7AF63
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the object is seen here through a placeholder type of this unit
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_DebugOutput(void*, void*, void*, int);   // 0x0000000140D9F9E0
void QUESTS_DeleteItem(void*, void*, int, Value_140F121E0);   // 0x0000000140D9FA30
// iblis: differs the object is seen here through a placeholder type of this unit
Value_140F121E0 sub_0000000140DA52F0(unsigned char);   // 0x0000000140DA52F0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140F121E0
void sub_0000000140F121E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    QUESTS_DeleteItem(pArg1, pArg2, 0x206D6468, sub_0000000140DA52F0(g_0000000145D7AF63));
    sub_00000001409A5220((void**)pLocal1, 3, 0);
    sub_00000001409A52B0(pLocal1, 3, 1);
    if (sub_00000001409A5180((void**)pLocal1, 3, 15))
    {
        return;
    }
    D2QuestDataStrc* pQuestInfo = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 3);
    if (!pQuestInfo)
    {
#line 312 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp"
        D2_ASSERT_TEXT(pQuestInfo, "pQuestInfo != nullptr");
        return;
    }
    pQuestInfo->bActive = 0;
    QUESTS_DebugOutput(pArg1, (void*)"deactivated tools of trade", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 316);
}
