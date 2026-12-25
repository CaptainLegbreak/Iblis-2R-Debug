// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001409A34E0
int sub_00000001409A34E0(UNIT* pArg1, int nArg2)
{
    int nLocal1 = pArg1->dwAnimMode;
    switch (UnitGetType(pArg1))
    {
    case 0:
        if (nLocal1 == 0 || nLocal1 == 17)
            return 0;
        return nArg2 & 0x80 ? 1 : 0;
    case 1:
        if (nLocal1 == 0 || nLocal1 == 12)
            return 0;
        return nArg2 & 0x100 ? 1 : 0;
    case 2:
        return nArg2 & 0x400 ? 1 : 0;
    case 3:
        return nArg2 & 0x40 ? 1 : 0;
    case 4:
        return nArg2 & 0x200 ? 1 : 0;
    }
    return 0;
}
