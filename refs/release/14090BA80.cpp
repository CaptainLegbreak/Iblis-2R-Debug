// Starting point from Iblis-Resurrected, ReleaseAssert 0x1402EFDE0 (another build of the same source): right about what the function does, not about Debug's exact form.
// The room's list of adjacent rooms (+0x00) and its count (+0x40), through the two out pointers. Names from D2MOO.

struct D2ActiveRoomStrc
{
    D2ActiveRoomStrc** ppRoomList;                   // +0x00
    char _unk0x08[0x38];
    int nNumRooms;                                   // +0x40
};

// 0x000000014090BA80
void DUNGEON_GetAdjacentRoomsListFromRoom(D2ActiveRoomStrc* pRoom, D2ActiveRoomStrc*** pppRoomList, int* pNumRooms)
{
    *pNumRooms = pRoom->nNumRooms;
    *pppRoomList = pRoom->ppRoomList;
}
