// Opens the last portal beside a player in the throne room's chamber.
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2ObjectsTxt
{
    char _unk0x000[0x98];
    unsigned int dwFrameCnt[8];             // 0x098
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int RoomGetLevelID(void*);   // 0x000000014090C630
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs the records it takes are written out in this unit
void QUESTS_GetFreePosition(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, ROOM*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140E17210
int ACT5Q6_UnitIterate_CreateLastPortal(D2GameStrc* ptGame, UNIT* hPlayer, void* pData)
{
    ROOM* hRoom = UnitGetRoom(hPlayer);
    if (hRoom)
    {
        int nLevelId = RoomGetLevelID(hRoom);
        if (nLevelId == 132)
        {
            D2CoordStrc tCoords;
            UNITS_GetCoords(hPlayer, &tCoords);
            tCoords.nX += 5;
            ROOM* hFreeRoom = UnitGetRoom(hPlayer);
            QUESTS_GetFreePosition(ptGame, hRoom, &tCoords, 5, 0x1C09, &hFreeRoom, 18, 100);
            if (hFreeRoom)
            {
                UNIT* hPortal = sub_0000000140C98E50(2, 565, tCoords.nX, tCoords.nY, ptGame, hFreeRoom, 1, 1, 0, 0);
                if (hPortal)
                {
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q6.cpp"
                    D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(ptGame->gameVersion, UnitGetClassEx(hPortal, __FILE__, __LINE__));
                    EVENT_SetEvent(ptGame, hPortal, 1, 1 + ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8) , 0, 0, 0);
                }
            }
            return 1;
        }
    }
    return 0;
}
