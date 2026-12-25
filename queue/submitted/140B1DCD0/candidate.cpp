// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_00000001409127B0(void*, int, int, unsigned short);   // 0x00000001409127B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140B1DCD0
int sub_0000000140B1DCD0(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, UNIT* pArg10)
{
    if (pArg10 && UnitGetType(pArg10) == 4)
    {
        sub_00000001409127B0(pArg10, 73, 0, 0);
        sub_00000001409127B0(pArg10, 72, 0, 0);
    }
    else
    {
        sub_00000001409127B0(pArg4, 73, 0, 0);
        sub_00000001409127B0(pArg4, 72, 0, 0);
    }
    return 1;
}
