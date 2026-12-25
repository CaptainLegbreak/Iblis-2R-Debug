// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140A42160(void*, void*, void*);   // 0x0000000140A42160
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140A42F90
int sub_0000000140A42F90(UNIT* pArg1, int nArg2)
{
    if (!pArg1 || UnitGetType(pArg1) != 4)
    {
        DebugTrace((char const*)" ----- JONM NOTE: Would have crashed, see code at ITEMSCheckBodyLocation. From FILE: %s  LINE: %d", "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xA0D);
        return 0;
    }
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    sub_0000000140A42160(pArg1, &nLocal1, &nLocal2);
    if (nLocal1 == nArg2 || nLocal2 == nArg2)
        return 1;
    if ((nArg2 == 11 || nArg2 == 12) && (nLocal1 == 4 || nLocal2 == 4 || nLocal1 == 5 || nLocal2 == 5))
        return 1;
    return 0;
}
