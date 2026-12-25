// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140707790(void*);   // 0x0000000140707790
// iblis: differs this caller does not show the class behind the pointer
UNIT* Weapon(UNIT*);   // 0x00000001409FD420
// iblis: differs its result is read at the size this caller uses

// 0x0000000140708990
int sub_0000000140708990(UNIT* pArg1, int nArg2, int nArg3)
{
    if (!sub_0000000140707790(pArg1))
        return 0;
    UNIT* pLocal1 = Weapon(pArg1);
    if (!pLocal1)
        return 0;
    return 1;
}
