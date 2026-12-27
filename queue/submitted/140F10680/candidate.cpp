// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2CoordStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1A4F7];
    int eventFlag136;                   // 0x1A5FC
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
void UnitSetObjectInteractType(void*, unsigned char);   // 0x00000001409F4F80
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs this caller does not show the class behind the pointer
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int D2GAME_CreatePortalObject(void*, void*, void*, int, int, int, void*, int, int, int);   // 0x0000000140BF0390
// iblis: differs the types here are placeholders, and the code is the same
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void QUESTS_GetFreePosition(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F10680
int sub_0000000140F10680(D2GameStrc* pArg1, UNIT* pArg2)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (pLocal1 && RoomGetLevelID(pLocal1) == 109 && pArg1->bDifficultyLevel == 2 && pArg1->eventFlag136 == 0)
    {
        void* pLocal2 = nullptr;
        D2CoordStrc tLocal3;
        UNITS_GetCoords(pArg2, &tLocal3);
        QUESTS_GetFreePosition(pArg1, pLocal1, &tLocal3, 3, 0x400, &pLocal2, 4, 100);
        void* pLocal4;
        if (pLocal2 && D2GAME_CreatePortalObject(pArg1, pArg2, pLocal2, tLocal3.nX, tLocal3.nY, 136, &pLocal4, 60, 0, 0))
        {
            if (pLocal4)
                UnitSetObjectInteractType(pLocal4, 136);
            pArg1->eventFlag136 = 1;
            return 1;
        }
    }
    SUNIT_AttachSound(pArg2, 21, pArg2);
    return 0;
}
