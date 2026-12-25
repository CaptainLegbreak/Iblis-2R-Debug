// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20

// 0x000000014054A220
int sub_000000014054A220(UNIT* pArg1)
{
    if (!sub_00000001409F3980(pArg1, 8))
        return UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\include\\D2Client\\Engine.h", 338);
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\include\\D2Client\\Engine.h", 342);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\include\\D2Client\\Engine.h", 344);
    return nLocal2;
}
