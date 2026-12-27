// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct ROOM;
struct Room;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0

// 0x0000000140E1E2F0
int sub_0000000140E1E2F0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal1)
        return 0;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal2->dwAuraRangeCalc, nArg3, nArg4);
    nLocal3 *= nLocal3;
    int nLocal4 = UnitGetGameY(pLocal1);
    int nLocal5 = UnitGetGameX(pLocal1);
    int nLocal6 = UnitGetGameY(pArg2);
    int nLocal7 = UnitGetGameX(pArg2);
    int nLocal8 = PATH_ComputeSquaredDistance(nLocal7, nLocal6, nLocal5, nLocal4);
    if (nLocal8 > nLocal3)
        return 0;
    switch (UnitGetType(pLocal1))
    {
    case 0:
    case 1:
        if (!sub_0000000140C9D9E0(pArg1, pArg2, pLocal1))
            return 0;
        if (DungeonTestRoomTown((Room*)UnitGetRoom(pLocal1)))
            return 0;
        if (DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
            return 0;
    }
    D2SkillStrc* pLocal9 = UNITS_GetUsedSkill(pArg2);
    if (pLocal9 && nArg3 == 275)
        pLocal9->nParam1 = 0;
    return 1;
}
