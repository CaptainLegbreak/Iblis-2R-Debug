// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409F3E10;
struct ROOM;
struct UNIT;

UNIT* Target(UNIT*);   // 0x000000014039EF70
void* sub_0000000140913120(void*, void*);   // 0x0000000140913120
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(Object_1409F3E10*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int ITEMS_CheckItemFlag(void*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A45AB0(unsigned char, int);   // 0x0000000140A45AB0

// 0x000000014089B040
int sub_000000014089B040(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    UNIT* pLocal2 = Target(pArg1);
    if (!pLocal2)
        return 0;
    if (UnitGetType(pLocal2) != 4)
        return 0;
    if (!sub_0000000140A45AB0(nLocal1, UNITS_GetUnitClassId((Object_1409F3E10*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp", 559)))
        return 0;
    if (UNITS_GetUnitMode((UNIT const*)pLocal2) != 3)
        return 0;
    if (!ITEMS_CheckItemFlag(pLocal2, 16, 567, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp"))
        return 0;
    if (!UnitGetRoom(pLocal2))
        return 0;
    if (sub_0000000140913120(pLocal2, nullptr))
        return 0;
    return 1;
}
