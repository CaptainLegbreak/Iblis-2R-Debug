// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
UNIT* Target(UNIT*);   // 0x000000014039EF70
int sub_000000014089A7F0(void*, int, int, int, int, int);   // 0x000000014089A7F0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x00000001408A11F0
int sub_00000001408A11F0(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = Target(pArg1);
    if (!pLocal1 || UnitGetType(pLocal1) != 1)
        return 0;
    int nLocal2 = UNITS_GetXPosition(pLocal1);
    int nLocal3 = UNITS_GetYPosition(pLocal1);
    int nLocal4 = UNITS_GetUnitClassId(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 82);
    return sub_000000014089A7F0(pArg1, nArg2, nArg3, nLocal2, nLocal3, nLocal4);
}
