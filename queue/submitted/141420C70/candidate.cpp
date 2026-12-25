// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F5680(void*);   // 0x00000001409F5680
int sub_0000000141420B30(void*, int, int, int);   // 0x0000000141420B30
float sub_0000000141420DB0(void*, int, int, int, unsigned short, void*, int);   // 0x0000000141420DB0

// 0x0000000141420C70
float sub_0000000141420C70(UNIT* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = nLocal1;
    int nLocal3 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\translation_utils.cpp", 220);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal2, &nLocal3, &nArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\translation_utils.cpp", 221);
    int nLocal4 = sub_0000000141420B30(pArg1, nLocal1, nLocal2, nArg4);
    short nLocal5 = sub_00000001409F5680(pArg1);
    int nLocal6 = nLocal3;
    int nLocal7 = nLocal2;
    return sub_0000000141420DB0(pArg1, nLocal7, nLocal6, nLocal4, nLocal5, pArg2, nArg3);
}
