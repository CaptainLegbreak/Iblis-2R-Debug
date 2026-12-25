// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F4750(void*);   // 0x00000001409F4750
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0

// 0x0000000140E910F0
int AIUTIL_IsHostileTarget(void* pArg1, void* pArg2, void* pArg3)
{
    switch (UnitGetType((UNIT*)pArg3))
    {
    case 0:
    case 1:
        break;
    default:
        return 0;
    }
    if (UnitIsDead((UNIT*)pArg3))
    {
        return 0;
    }
    if (!sub_00000001409F4750(pArg3))
    {
        return 0;
    }
    return sub_0000000140C9D9E0(pArg1, pArg2, pArg3);
}
