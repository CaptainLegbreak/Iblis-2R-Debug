// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140C460E0
int MISSMODE_IsUnitTypeValidForMissileMode(void* pArg1, int nArg2)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    switch (nArg2)
    {
    case 0:
        return 0;
    case 1:
        if (nLocal1)
        {
            return 0;
        }
        break;
    case 2:
        if (nLocal1 != 1)
        {
            return 0;
        }
        break;
    case 3:
        return 1;
    }
    return 1;
}
