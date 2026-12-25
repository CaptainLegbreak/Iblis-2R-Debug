// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014060FFE0(void*, int, int);   // 0x000000014060FFE0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490

// 0x000000014072EB10
int sub_000000014072EB10(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = UnitGetEnemy((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    UNITS_SetUnitFlag40((UNIT*)pArg1, 1);
    sub_000000014060FFE0(pLocal1, 5, 0);
    return 1;
}
