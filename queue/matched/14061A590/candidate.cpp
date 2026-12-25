// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_000000014061A630(void*, int, int, int, int, int, int, int, int, int);   // 0x000000014061A630
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014061A590
void sub_000000014061A590(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    int nLocal1 = UnitGetGameY(pArg1);
    int nLocal2 = UnitGetGameX(pArg1);
    sub_000000014061A630(pArg1, nLocal2, nLocal1, nArg2, nArg3, nArg4, nArg5, nArg6, nArg7, nArg8);
}
