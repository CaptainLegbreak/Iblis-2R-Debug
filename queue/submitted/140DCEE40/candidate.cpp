// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void sub_0000000140BF28F0(UNIT*, int, int, int);   // 0x0000000140BF28F0

// 0x0000000140DCEE40
void PLRSAVE2_SetSkillIfLevelSet(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    if (!nArg4)
    {
        return;
    }
    sub_0000000140BF28F0((UNIT*)pArg2, nArg3, nArg4, 1);
}
