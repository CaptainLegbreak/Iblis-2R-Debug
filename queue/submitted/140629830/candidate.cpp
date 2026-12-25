// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0

// 0x0000000140629830
int sub_0000000140629830(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014039A770((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 1;
    }
    UNITS_SetFlag((UNIT*)pLocal1, 0x40000, 1);
    return 1;
}
