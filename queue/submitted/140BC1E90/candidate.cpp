// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140BC1E90
int sub_0000000140BC1E90(void* pArg1, UNIT* pArg2)
{
    return UnitGetType(pArg2) == 4 ? 1 : 0;
}
