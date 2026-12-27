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

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F385F0
void ACT3Q3_UnitIterate_SetGidbinnBroughtBackQuestState(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = QUESTS_GetQuestData((D2GameStrc*)pArg1, 17);
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal2, 19, 0) || sub_00000001409A5180(pLocal2, 19, 6) || sub_00000001409A5180(pLocal2, 19, 8) || sub_00000001409A5180(pLocal2, 19, 7))
    {
        return;
    }
    void* pLocal3 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal3)
    {
        return;
    }
    int nLocal4 = RoomGetLevelID((ROOM*)pLocal3);
    unsigned char nLocal5 = pArg1->gameVersion;
    if (DrlgGetActNum(nLocal5, nLocal4) != 2)
    {
        return;
    }
    sub_00000001409A5220(pLocal2, 19, 6);
}
