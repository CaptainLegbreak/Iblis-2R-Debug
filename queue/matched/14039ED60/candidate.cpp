// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0x124];
    int n124;                               // 0x124
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x000000014039ED60
int sub_000000014039ED60(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    if (pLocal1->n124 & 0x10000)
        return 1;
    unsigned int nLocal2 = UnitGetMode((UNIT const*)pArg1);
    switch (UnitGetType(pArg1))
    {
    case 0:
        if (nLocal2 == 17)
            return 1;
        break;
    case 1:
        if (nLocal2 == 12)
            return 1;
    }
    return 0;
}
