// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void sub_00000001406230F0(void*, UNIT*, int, int);   // 0x00000001406230F0

// 0x00000001406234D0
void sub_00000001406234D0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 > 200 && nArg4 < 225)
    {
        sub_00000001406230F0(pArg1, (UNIT*)pArg2, nArg3, 6);
        sub_00000001406230F0(pArg1, (UNIT*)pArg2, nArg3, 6);
        return;
    }
    if (!(nArg4 % 4))
    {
        sub_00000001406230F0(pArg1, (UNIT*)pArg2, nArg3, 20);
    }
}
