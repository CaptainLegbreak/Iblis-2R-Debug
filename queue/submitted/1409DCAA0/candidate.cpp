// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409F3E10;
struct UNIT;

unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(Object_1409F3E10*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
int ITEMS_CheckItemFlag(void*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A45AB0(unsigned char, int);   // 0x0000000140A45AB0

// 0x00000001409DCAA0
bool sub_00000001409DCAA0(UNIT* pArg1)
{
    int nLocal1;
    unsigned char nLocal2;
    return UnitGetType(pArg1) == 4 && (nLocal1 = UNITS_GetUnitClassId((Object_1409F3E10*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x1384), (nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1), sub_0000000140A45AB0(nLocal2, nLocal1))) && sub_00000001409F46F0(pArg1) && UNITS_GetUnitMode((UNIT const*)pArg1) == 3 && ITEMS_CheckItemFlag(pArg1, 16, 0x1387, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp");
}
