// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140DA52F0;
struct Quest;
struct ROOM;
struct Record_1400C5F30;
struct UNIT;
struct D2MissilesTxt;
struct Object_140E9F8B0_3;
struct Object_140DA52F0
{
    Object_140DA52F0(unsigned char);   // 0x0000000140DA52F0
    Object_140DA52F0(const Object_140DA52F0&);
    short _unk0x00[1];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2MissilesTxt
{
    char _unk0x00[0xBC];
    unsigned int dwRangeCalc;           // 0xBC
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140E9F8B0_3
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    char _unk0x04[0x9];
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
};

extern unsigned char g_0000000145D74E33;   // 0x0000000145D74E33
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140AE7410(unsigned char, void*, void*, unsigned int, int, int);   // 0x0000000140AE7410
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void PARTY_IteratePartyMembers(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0
void QUESTS_DeleteItem(void*, void*, int, Object_140DA52F0);   // 0x0000000140D9FA30
// iblis: differs an object is passed by value
void* QUESTS_TriggerFX(D2GameStrc*, unsigned char);   // 0x0000000140DA1180
// iblis: differs the types here are placeholders, and the code is the same
bool ACT2Q6_Timer_UpdateObjects(void*, void*);   // 0x0000000140EAD5A0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140EAD960(D2GameStrc*, UNIT*, void*);   // 0x0000000140EAD960
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E9F8B0
void sub_0000000140E9F8B0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    QUESTS_DeleteItem(pArg1, pArg2, 0x20317274, Object_140DA52F0(g_0000000145D74E33));
    QUESTS_DeleteItem(pArg1, pArg2, 0x20747368, Object_140DA52F0(g_0000000145D74E33));
    QUESTS_DeleteItem(pArg1, pArg2, 0x20706976, Object_140DA52F0(g_0000000145D74E33));
    QUESTS_DeleteItem(pArg1, pArg2, 0x2066736D, Object_140DA52F0(g_0000000145D74E33));
    sub_00000001409A5220((void**)sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2), 10, 0);
    sub_00000001409A5220((void**)sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2), 10, 13);
    unsigned short nLocal1 = sub_0000000140C9E490(pArg2);
    if (nLocal1 != 0xFFFF)
    {
        PARTY_IteratePartyMembers(pArg1, nLocal1, (void*)sub_0000000140EAD960, 0);
    }
    QUESTS_TriggerFX((D2GameStrc*)pArg1, 3);
    D2MissilesTxt* pLocal2 = (D2MissilesTxt*)sub_00000001403A81B0(pArg1->gameVersion, 338);
    int nLocal3 = sub_0000000140AE7410(pArg1->gameVersion, 0, 0, pLocal2->dwRangeCalc, 338, 1);
    int nLocal4 = (nLocal3 - 75) / 20;
    D2QuestDataStrc* pLocal5 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 13);
    Object_140E9F8B0_3* pLocal6 = (Object_140E9F8B0_3*)(&pLocal5->tState);
    pLocal6->n0D = 1;
    pLocal6->n0E = 1;
    if (!pLocal6->n03)
    {
        QUESTS_CreateTimer((Quest*)pLocal5, (void*)ACT2Q6_Timer_UpdateObjects, nLocal4);
        pLocal6->n03 = 1;
    }
    UNITS_ChangeAnimMode(pArg3, 1);
    void* hRoomObject = UnitGetRoom((UNIT*)pArg3);
#line 1516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp"
    D2_ASSERT_TEXT(hRoomObject, "hRoomObject");
    int nLocal8 = UnitGetGameY((UNIT*)pArg3) + 3;
    int nLocal9 = UnitGetGameX((UNIT*)pArg3) + 0xFFFFFFF3;
    void* pLocal10 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)hRoomObject, nLocal9, nLocal8);
    DUNGEON_ToggleHasPortalFlag((ROOM*)hRoomObject, 0);
    if (pLocal10)
    {
        DUNGEON_ToggleHasPortalFlag((ROOM*)pLocal10, 0);
    }
}
