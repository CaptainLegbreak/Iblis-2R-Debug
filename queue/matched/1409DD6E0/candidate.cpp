// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001409DD6E0
int sub_00000001409DD6E0(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg1))
    {
        return 0;
    }
    return StatsGetState((UNIT*)pArg1, 216);
}
