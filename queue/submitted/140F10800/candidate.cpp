// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct Object_1409F7650_1;
struct Object_140F10800;
struct ROOM;
struct Room;
struct Object_140F10800
{
    char _unk0x00[0x1AAD8];
    unsigned char n1AAD8;                   // 0x1AAD8
};
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

bool sub_000000014074B420(int);   // 0x000000014074B420
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void UnitSetObjectInteractType(void*, unsigned char);   // 0x00000001409F4F80
// iblis: differs this caller does not show the class behind the pointer
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int D2GAME_CreatePortalObject(void*, void*, void*, int, int, int, void*, int, int, int);   // 0x0000000140BF0390
// iblis: differs this caller does not show the class behind the pointer
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void QUESTS_GetFreePosition(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140F235A0(void*, void*);   // 0x0000000140F235A0

// 0x0000000140F10800
int ApplyQuest(Object_140F10800* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (pLocal1 && DungeonTestRoomTown((Room*)pLocal1))
    {
        void* pLocal2;
        if (nArg5 > 0 && nArg5 <= *(int*)(pLocal2 = &pArg1->n1AAD8, sub_0000000140F235A0(pLocal2, &nArg3)))
            return 0;
        void* pLocal3 = nullptr;
        Object_1409F7650_1 tLocal4;
        UNITS_GetCoords((UNIT*)pArg2, &tLocal4);
        QUESTS_GetFreePosition(pArg1, pLocal1, &tLocal4, 3, 0x400, &pLocal3, 5, 100);
        void* pLocal5;
        if (pLocal3 && D2GAME_CreatePortalObject(pArg1, pArg2, pLocal3, tLocal4.n00, tLocal4.n04, nArg4, &pLocal5, 60, 0, 1))
        {
            if (pLocal5)
            {
                bool bLocal6 = sub_000000014074B420(nArg4);
                void* pLocal7 = pLocal5;
                UnitSetObjectInteractType(pLocal7, bLocal6);
                void* pLocal8 = &pArg1->n1AAD8;
                int* pLocal9 = (int*)sub_0000000140F235A0(pLocal8, &nArg3);
                ++*pLocal9;
            }
            return 1;
        }
    }
    SUNIT_AttachSound(pArg2, 21, pArg2);
    return 0;
}
