// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001409D7CF0(void*);   // 0x00000001409D7CF0
// iblis: differs the result is used here

// 0x000000014072EF60
int sub_000000014072EF60(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1)
        return 0;
    if (!sub_00000001409D7CF0(pLocal1))
        return 0;
    return 1;
}
