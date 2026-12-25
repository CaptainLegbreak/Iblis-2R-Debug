// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0

// 0x0000000140756740
int sub_0000000140756740(unsigned char nArg1, UNIT* pArg2, void* pArg3)
{
    return UnitGetType(pArg2) == 1 && !UnitIsDead(pArg2) ? 1 : 0;
}
