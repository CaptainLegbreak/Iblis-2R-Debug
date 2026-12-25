// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x00000001408AAE60
int sub_00000001408AAE60(unsigned char nArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetType(pArg2);
    if (nLocal1 != 3)
        return 0;
    if (UnitGetClassEx(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp", 848) != 468)
        return 0;
    return 1;
}
