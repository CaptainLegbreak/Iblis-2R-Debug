// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unit_1400EA5E0;

int UNITS_GetClientCoordX(Unit_1400EA5E0*);   // 0x00000001409F6E70
// iblis: differs this caller does not show the class behind the pointer
int UNITS_GetClientCoordY(Unit_1400EA5E0*);   // 0x00000001409F6F10
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140489ED0
int sub_0000000140489ED0(int nArg1, int nArg2, Unit_1400EA5E0* pArg3)
{
    int nLocal1 = UNITS_GetClientCoordX(pArg3) - nArg1;
    int nLocal2 = UNITS_GetClientCoordY(pArg3) - nArg2;
    return nLocal1 * nLocal1 + nLocal2 * nLocal2;
}
