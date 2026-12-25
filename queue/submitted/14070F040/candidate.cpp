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

int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x000000014070F040
void sub_000000014070F040(UNIT* pArg1, int nArg2)
{
    if (UnitGetType(pArg1) != 1)
        return;
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return;
    ROOM* pLocal2;
    D2SkillStrc* pLocal3;
    int nLocal4;
    int nLocal5;
    switch (sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp", 747))
    {
    case 167:
        pLocal3 = pLocal1;
        nLocal4 = pLocal3->nParam1;
        nLocal5 = pLocal3->n28;
        if (nLocal4 == 0 && nLocal5 == 0)
            break;
        pLocal3->nParam1 = 0;
        pLocal3->n28 = 0;
        pLocal2 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg1), nLocal4, nLocal5);
        if (pLocal2)
        {
            ROOM* pLocal6 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg1), nLocal4, nLocal5);
            COLLISION_ResetMaskWithPattern(pLocal6, nLocal4, nLocal5, 1, 256);
        }
    }
}
