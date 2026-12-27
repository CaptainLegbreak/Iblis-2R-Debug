// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

UNIT* Target(UNIT*);   // 0x000000014039EF70
int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
int sub_00000001409D7C20(void*, int);   // 0x00000001409D7C20
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
bool sub_00000001409F6620(void*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620

// 0x000000014089B800
void* sub_000000014089B800(UNIT* pArg1)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    UNIT* pLocal2 = Target(pArg1);
    if (!pLocal2)
        return nullptr;
    if (UnitGetType(pLocal2) != 1)
        return nullptr;
    if (!sub_00000001403A8D60(nLocal1, UNITS_GetUnitClassId(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp", 600), 8))
        return nullptr;
    if (!sub_00000001409D7C20(pLocal2, 0))
        return nullptr;
    if (!sub_00000001409F6620(pLocal2, 1, 1, 1, 1))
        return nullptr;
    return pLocal2;
}
