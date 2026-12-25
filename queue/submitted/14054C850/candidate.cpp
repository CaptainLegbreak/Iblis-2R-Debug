// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int sub_000000014049F170(unsigned int, unsigned int);   // 0x000000014049F170

// 0x000000014054C850
int sub_000000014054C850(UNIT* pArg1)
{
    int nLocal1 = UNITS_GetYPosition(pArg1);
    int nLocal2 = UNITS_GetXPosition(pArg1);
    return sub_000000014049F170(nLocal2, nLocal1);
}
