// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void* sub_00000001403A33E0(UNIT*, int);   // 0x00000001403A33E0
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0

// 0x000000014039F770
void CUNIT_SetOverlayWithSound(void* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
    {
        return;
    }
    int nLocal1 = nArg2;
    if (nArg3 > 0)
    {
        sub_000000014053BCA0(pArg1, nLocal1, 1, 0, nArg3, 0, 0);
    }
    else
    {
        sub_000000014053BCA0(pArg1, nLocal1, 2, 0, 0, 0, 0);
    }
    sub_00000001403A33E0((UNIT*)pArg1, nLocal1);
}
