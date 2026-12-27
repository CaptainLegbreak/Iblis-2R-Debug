// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E13DD0;
struct D2QuestDataStrc;
struct ROOM;
struct Room;
struct UNIT;
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                        // 0x08
    char _unk0x10[0x10];
    unsigned char tState;               // 0x20
};
struct Object_140E13DD0
{
    char _unk0x00[0x87];
    unsigned char n87;                      // 0x87
    unsigned char n88;                      // 0x88
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int D2GAME_CreatePortalObject(void*, void*, void*, int, int, int, void*, int, int, int);   // 0x0000000140BF0390
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E13DD0
bool sub_0000000140E13DD0(D2QuestDataStrc* pArg1, UNIT* pArg2)
{
    Object_140E13DD0* pLocal1 = (Object_140E13DD0*)(&pArg1->tState);
    if (pLocal1->n88)
        return false;
    if (!DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
        return false;
    int nLocal2 = UnitGetGameY(pArg2) + 5;
    int nLocal3 = UnitGetGameX(pArg2) + 10;
    ROOM* pLocal4 = UnitGetRoom(pArg2);
    void* pLocal5 = pArg1->pGame;
    if (D2GAME_CreatePortalObject(pLocal5, nullptr, pLocal4, nLocal3, nLocal2, 121, nullptr, 60, 1, 0))
    {
        pLocal1->n88 = 1;
        pLocal1->n87 = 0;
        return true;
    }
    return false;
}
