// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0x120];
    int n124;                               // 0x124
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780

// 0x000000014039EC20
void sub_000000014039EC20(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    pLocal1->n124 &= -65537;
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    if (pLocal1->dwUnitType == 1)
    {
        if (sub_00000001403A8D60(nLocal2, UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xB8A), 9))
            UNITS_SetUnitFlag04(pArg1, 1);
    }
    else
        UNITS_SetUnitFlag04(pArg1, 1);
    if (pLocal1->dwUnitType == 0 && sub_0000000140336790() && !sub_00000001404032B0(12))
        sub_00000001404035B0(12, 0);
}
