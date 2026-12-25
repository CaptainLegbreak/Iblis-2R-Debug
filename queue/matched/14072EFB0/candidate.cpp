// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
void sub_000000014060FFE0(void*, int, int);   // 0x000000014060FFE0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_00000001409F89E0(void*);   // 0x00000001409F89E0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014072EFB0
int sub_000000014072EFB0(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1)
        return 0;
    if (!sub_00000001409F89E0(pLocal1))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    sub_000000014060FFE0(pLocal1, 5, 0);
    return 1;
}
