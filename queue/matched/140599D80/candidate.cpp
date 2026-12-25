// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0

// 0x0000000140599D80
int sub_0000000140599D80(unsigned char nArg1, UNIT* pArg2, void* pArg3)
{
    return !UnitGetType(pArg2) && !UnitIsDead(pArg2) && pArg2 != UnitGetControl(sub_0000000140367E00()) ? 1 : 0;
}
