// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct ROOM;
struct Room;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x0000000140730AF0
int sub_0000000140730AF0(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    ROOM* pLocal3 = UnitGetRoom(pArg1);
    if (!pLocal3)
        return 0;
    pLocal3 = COLLISION_GetRoomBySubTileCoordinates(pLocal3, nArg3, nArg4);
    if (!pLocal3)
        return 0;
    if (!(pLocal2->an24[1] & gdwBitMasks[0]) && DungeonTestRoomTown((Room*)pLocal3))
        return 0;
    return 1;
}
