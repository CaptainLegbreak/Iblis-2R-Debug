// Whether two players are too far apart to trade: their rooms neither the same nor next to each other.
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2ClientStrc;
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, unsigned int*);   // 0x000000014090BA80
// iblis: differs the records it takes are written out in this unit
struct D2IsRoom
{
    ROOM** phRoom;                          // 0x00

    D2IsRoom(ROOM*& hRoom);   // 0x0000000140DC2ED0
};
ROOM** sub_0000000140DC1E50(ROOM**, ROOM**, D2IsRoom);   // 0x0000000140DC1E50
// iblis: differs the records it takes are written out in this unit

D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
ROOM* ClientGetRoom(D2ClientStrc*);   // 0x0000000140C86E00
// iblis: differs the records it takes are written out in this unit

// 0x0000000140DB78F0
bool sub_0000000140DB78F0_CanTrade(UNIT* hPlayer, UNIT* hOther)
{
    if (!hPlayer || !hOther)
        return false;
    D2ClientStrc* ptClient = UnitGetClient(hPlayer);
    if (!ptClient)
        return false;
    D2ClientStrc* ptOther = UnitGetClient(hOther);
    if (!ptOther)
        return false;
    ROOM* hRoom = ClientGetRoom(ptClient);
    if (!hRoom)
        return false;
    ROOM* hOtherRoom = ClientGetRoom(ptOther);
    if (!hOtherRoom)
        return false;
    ROOM** aphRooms = nullptr;
    unsigned int nRooms = 0;
    DUNGEON_GetAdjacentRoomsListFromRoom(hRoom, &aphRooms, &nRooms);
    return hRoom == hOtherRoom || sub_0000000140DC1E50(aphRooms, aphRooms + nRooms, D2IsRoom(hOtherRoom)) != aphRooms + nRooms;
}
