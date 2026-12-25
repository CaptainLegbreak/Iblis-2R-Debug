// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int ITEMSGetType(void*);   // 0x0000000140A42620

// 0x0000000140A27D90
bool sub_0000000140A27D90(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return false;
    if (UnitGetType(pArg1) != 4)
        return false;
    if (nArg2 <= 0)
        return false;
    return ITEMSGetType(pArg1) == nArg2;
}
