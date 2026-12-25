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
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void* sub_000000014051D4C0();   // 0x000000014051D4C0
int sub_0000000140520030(void*, int);   // 0x0000000140520030
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x00000001405EA6A0
unsigned char sub_00000001405EA6A0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = sub_000000014051D4C0();
    unsigned int nLocal2 = sub_000000014039CF70(pArg2);
    int nLocal3 = sub_0000000140520030(pLocal1, nLocal2);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg2);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal4, nLocal3);
    if (!pLocal5)
        return 0;
    ROOM* pLocal6 = UnitGetRoom(pArg2);
    if (!pLocal6)
        return 0;
    pLocal6 = COLLISION_GetRoomBySubTileCoordinates(pLocal6, nArg3, nArg4);
    if (!pLocal6)
        return 0;
    if (!(pLocal5->an24[1] & gdwBitMasks[0]) && DungeonTestRoomTown((Room*)pLocal6))
        return 0;
    return 1;
}
