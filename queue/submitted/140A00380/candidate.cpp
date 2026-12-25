// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

UNIT* Weapon(UNIT*);   // 0x00000001409FD420
// iblis: differs its result is read at the size this caller uses
int sub_00000001409FF3C0(void*);   // 0x00000001409FF3C0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140A001D0(void*, void*);   // 0x0000000140A001D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A00380
void sub_0000000140A00380(UNIT* pArg1)
{
    if (!sub_00000001409FF3C0(pArg1))
        return;
    UNIT* pLocal1 = Weapon(pArg1);
    sub_0000000140A001D0(pArg1, pLocal1);
}
