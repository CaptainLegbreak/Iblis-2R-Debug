// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UNITS_GetCurrentSequenceFrame(UNIT const*);   // 0x00000001409F55C0
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610

// 0x0000000140707A00
void sub_0000000140707A00(void* pArg1, int nArg2)
{
    int nLocal1 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1);
    nArg2 = 100 - nArg2;
    nLocal1 = nLocal1 * nArg2 / 100;
    sub_00000001409F5610(pArg1, nLocal1);
}
