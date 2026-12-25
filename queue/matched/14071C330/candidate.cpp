// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0

// 0x000000014071C330
int sub_000000014071C330(void* pArg1, int nArg2, int nArg3)
{
    UNITS_SetUnitFlag04((UNIT*)pArg1, 0);
    sub_00000001409F47E0((UNIT*)pArg1, 0);
    sub_00000001409F4720((UNIT*)pArg1, 0);
    return 1;
}
