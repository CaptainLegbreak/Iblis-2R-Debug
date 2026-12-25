// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20

// 0x00000001404B2F80
int sub_00000001404B2F80(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xC0E);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    if (nLocal1 == 0)
        D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xC11);
    return nLocal3;
}
