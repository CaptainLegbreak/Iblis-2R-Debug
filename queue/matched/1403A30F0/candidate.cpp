// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403A30F0
void* sub_00000001403A30F0(UNIT* pArg1)
{
    while (pArg1)
    {
        if (UnitGetType(pArg1) == 5)
            return pArg1;
        pArg1 = sub_00000001409F4150(pArg1);
    }
    return nullptr;
}
