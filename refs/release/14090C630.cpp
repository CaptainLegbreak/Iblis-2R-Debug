// Starting point from Iblis-Resurrected, ReleaseAssert 0x1402EFC10 (another build of the same source): right about what the function does, not about Debug's exact form.
// DUNGEON_GetLevelIdFromRoom. Body from Iblis-Codex (Source/D2Common/DUNGEON/Dungeon.cpp, 1.14d 0x0061A1B0)
// and D2MOO; x64 offset of pDrlgRoom taken from the disassembly.
struct D2DrlgRoomStrc;

struct D2ActiveRoomStrc
{
    void* pUnknown0x00;
    void* pUnknown0x08;
    void* pUnknown0x10;
    D2DrlgRoomStrc* pDrlgRoom;            // +0x18
};

int DRLGROOM_GetLevelId(D2DrlgRoomStrc* pDrlgRoom);

// 0x000000014090C630
int DUNGEON_GetLevelIdFromRoom(D2ActiveRoomStrc* pRoom)
{
    if (!pRoom)
    {
        return 0;
    }

    return DRLGROOM_GetLevelId(pRoom->pDrlgRoom);
}
