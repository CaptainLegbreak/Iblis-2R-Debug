// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct ROOM;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
};

D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x000000014071BEE0
int sub_000000014071BEE0(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = pLocal1;
    int nLocal3 = pLocal2->nParam1;
    int nLocal4 = pLocal2->n28;
    if (nLocal3 == 0 || nLocal4 == 0)
        return 0;
    pLocal2->nParam1 = 0;
    pLocal2->n28 = 0;
    ROOM* pLocal5 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg1), nLocal3, nLocal4);
    if (!pLocal5)
        return 0;
    COLLISION_ResetMaskWithPattern(pLocal5, nLocal3, nLocal4, 1, 256);
    return 1;
}
