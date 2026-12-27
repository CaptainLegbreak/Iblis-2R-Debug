// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
int sub_000000014089A7F0(void*, int, int, int, int, int);   // 0x000000014089A7F0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x00000001408A11F0
int sub_00000001408A11F0(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1 || UnitGetType(pLocal1) != 1)
        return 0;
    int nLocal2 = UnitGetGameX(pLocal1);
    int nLocal3 = UnitGetGameY(pLocal1);
    int nLocal4 = UnitGetClassEx(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsWar.cpp", 82);
    return sub_000000014089A7F0(pArg1, nArg2, nArg3, nLocal2, nLocal3, nLocal4);
}
