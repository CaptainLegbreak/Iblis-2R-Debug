// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0

// 0x0000000140BC2B30
int sub_0000000140BC2B30(void* pArg1, void* pArg2)
{
    return UnitGetType((UNIT*)pArg2) == 1 && UnitIsDead((UNIT*)pArg2);
}
