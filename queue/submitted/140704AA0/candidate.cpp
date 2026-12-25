// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
bool sub_0000000140AF4BF0(void*, void*, int, int, void*, void*);   // 0x0000000140AF4BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140704AA0
unsigned char sub_0000000140704AA0(UNIT* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (pLocal1)
        return sub_0000000140AF4BF0(pArg1, pLocal1, nArg2, nArg3, pArg4, pArg5);
    return 0;
}
