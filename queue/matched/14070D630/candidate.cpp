// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x000000014070D630
int sub_000000014070D630(UNIT* pArg1)
{
    switch (UnitGetType(pArg1))
    {
    case 0:
        return UnitGetMode((UNIT const*)pArg1) == 18 ? 1 : 0;
    case 1:
        return UnitGetMode((UNIT const*)pArg1) == 14 ? 1 : 0;
    }
    return 0;
}
