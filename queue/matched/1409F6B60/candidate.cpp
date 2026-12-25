// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_00000001409F6B20(UNIT*);   // 0x00000001409F6B20
int UNITS_GetMeleeRange(UNIT*);   // 0x00000001409FDC90

// 0x00000001409F6B60
int sub_00000001409F6B60(void* pArg1, int nArg2)
{
    int nLocal1 = nArg2 - UNITS_GetMeleeRange((UNIT*)pArg1);
    return nLocal1 - sub_00000001409F6B20((UNIT*)pArg1) - 1;
}
