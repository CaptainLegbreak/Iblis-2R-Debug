// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
int sub_00000001409D30D0(void*);   // 0x00000001409D30D0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0

// 0x00000001409DFB20
int sub_00000001409DFB20(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return 0;
    if (UnitGetType(pArg1) != 1)
        return 0;
    if (UNITS_GetUnitMode((UNIT const*)pArg1) != 12 && (nArg2 == 0 || UNITS_GetUnitMode((UNIT const*)pArg1)))
        return 0;
    if (sub_00000001409D30D0(pArg1))
        return 0;
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xECB);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    if (!sub_00000001403A8D60(nLocal2, nLocal1, 7))
        return 0;
    return 1;
}
