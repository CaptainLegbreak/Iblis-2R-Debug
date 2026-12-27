// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2QuestDataStrc
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};

int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140F3D600(D2GameStrc*, UNIT*, void*);   // 0x0000000140F3D600
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F3E150
void ACT3Q6_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 22, 0) == 1)
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = RoomGetLevelID(pLocal2);
    unsigned char nLocal4 = pArg1->gameVersion;
    if (sub_00000001409A5C40(nLocal4, nLocal3) != 2)
    {
        return;
    }
    sub_0000000140F3D600((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1);
    D2QuestDataStrc* pLocal5 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 20);
    if (pLocal5)
    {
        ++pLocal5->n3C;
    }
}
