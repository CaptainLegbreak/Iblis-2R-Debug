// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E15620;
struct ROOM;
struct UNIT;
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char tState;               // 0x20
    char _unk0x21[0xB];
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
};

int RoomGetLevelID(void*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void ACT5Q5_DeactivateAncientMonsters(D2GameStrc*, D2QuestDataStrc*, Object_140E15620*);   // 0x0000000140E15620
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E0B8A0
void sub_0000000140E0B8A0(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = RoomGetLevelID(UnitGetRoom(pArg2));
    if (nLocal1 != 120)
        return;
    if (nLocal1 == 120)
    {
        D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 35);
        if (!pLocal2->tState)
        {
            ++pLocal2->n2C;
            pLocal2->n31 = 0;
            pLocal2->n30 = 0;
            ACT5Q5_DeactivateAncientMonsters(pArg1, (D2QuestDataStrc*)pLocal2, (Object_140E15620*)(&pLocal2->tState));
        }
    }
}
