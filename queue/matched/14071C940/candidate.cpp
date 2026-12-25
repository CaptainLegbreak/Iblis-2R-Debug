// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060

// 0x000000014071C940
int sub_000000014071C940(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = UnitGetEnemy((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    sub_00000001409F4060((UNIT*)pArg1, 0);
    return 1;
}
