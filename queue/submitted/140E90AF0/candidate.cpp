// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0

// 0x0000000140E90AF0
int sub_0000000140E90AF0(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    switch (UnitGetType((UNIT*)pArg1))
    {
    case 0:
    case 1:
        return !UnitIsDead((UNIT*)pArg1);
    case 3:
        return 1;
    }
    return 0;
}
