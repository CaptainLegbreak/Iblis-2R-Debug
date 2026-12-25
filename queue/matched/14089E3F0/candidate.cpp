// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x000000014089E3F0
int sub_000000014089E3F0(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = UnitGetEnemy((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pLocal1) != 1 && UnitGetType((UNIT*)pLocal1))
    {
        return 0;
    }
    return 1;
}
