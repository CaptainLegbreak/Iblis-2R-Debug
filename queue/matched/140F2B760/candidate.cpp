// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140DA52F0;
struct ROOM;
struct UNIT;
struct Object_140F2B760_2;
// passed by value
struct Value_140F2B760
{
    Value_140F2B760(const Value_140F2B760&);
    unsigned short n00;                            // 0x00
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
};
struct Object_140F2B760_2
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};

extern unsigned char g_0000000145D7EF8B;   // 0x0000000145D7EF8B
// iblis: differs the types here are placeholders, and the code is the same
int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
void sub_00000001409A5340(void*, int);   // 0x00000001409A5340
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_DeleteItem(void*, void*, int, Value_140F2B760);   // 0x0000000140D9FA30
// iblis: differs the object is seen here through a placeholder type of this unit
Value_140F2B760 sub_0000000140DA52F0(unsigned char);   // 0x0000000140DA52F0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140F2B760
void ACT4Q3_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 27, 0) == 1 || sub_00000001409A5180((void**)pLocal1, 27, 1) == 1)
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = RoomGetLevelID(pLocal2);
    if (!nLocal3 || sub_00000001409A5C40(pArg1->gameVersion, nLocal3) != 3)
    {
        return;
    }
    QUESTS_DeleteItem(pArg1, pArg2, 0x20686668, sub_0000000140DA52F0(g_0000000145D7EF8B));
    QUESTS_DeleteItem(pArg1, pArg2, 0x2073736D, sub_0000000140DA52F0(g_0000000145D7EF8B));
    sub_00000001409A5220((void**)pLocal1, 27, 13);
    sub_00000001409A5220((void**)pLocal1, 27, 1);
    sub_00000001409A5340(pLocal1, 27);
    D2QuestDataStrc* pLocal8 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 24);
    if (!pLocal8)
    {
        return;
    }
    Object_140F2B760_2* pLocal9 = (Object_140F2B760_2*)(&pLocal8->tState);
    ++pLocal9->n14;
}
