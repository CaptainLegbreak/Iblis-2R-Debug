// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140756790
int sub_0000000140756790(UNIT* pArg1, void* pArg2)
{
    return UnitGetType(pArg1) == 1 ? 1 : 0;
}
