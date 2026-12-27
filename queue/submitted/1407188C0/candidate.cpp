// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct ROOM;
struct Room;
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014039F820(void*, void*, int);   // 0x000000014039F820
// iblis: differs the types here are placeholders, and the code is the same
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001407188C0
int sub_00000001407188C0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    UNIT* pLocal3 = UnitGetEnemy(pArg1);
    if (!pLocal3)
        return 0;
    int nLocal4 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->dwAuraRangeCalc, nArg2, nArg3);
    nLocal4 *= nLocal4;
    int nLocal5 = UnitGetGameY(pLocal3);
    int nLocal6 = UnitGetGameX(pLocal3);
    int nLocal7 = UnitGetGameY(pArg1);
    int nLocal8 = UnitGetGameX(pArg1);
    int nLocal9 = PATH_ComputeSquaredDistance(nLocal8, nLocal7, nLocal6, nLocal5);
    if (nLocal9 > nLocal4)
        return 0;
    ROOM* pLocal10;
    switch (UnitGetType(pLocal3))
    {
    case 0:
    case 1:
        pLocal10 = UnitGetRoom(pArg1);
        if (!pLocal10 || DungeonTestRoomTown((Room*)pLocal10))
            return 0;
        pLocal10 = UnitGetRoom(pLocal3);
        if (!pLocal10 || DungeonTestRoomTown((Room*)pLocal10))
            return 0;
        if (!sub_000000014039F820(pArg1, pLocal3, -1))
            return 0;
    }
    return 1;
}
