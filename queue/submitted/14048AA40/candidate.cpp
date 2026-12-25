// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x000000014048AA40
int SELECT_IsMonsterUnit(unsigned char nArg1, void* pArg2, void* pArg3)
{
    return UnitGetType((UNIT*)pArg2) == 1;
}
