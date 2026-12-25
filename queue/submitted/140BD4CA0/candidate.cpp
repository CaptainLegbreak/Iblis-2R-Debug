// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void sub_0000000140BF28F0(UNIT*, int, int, int);   // 0x0000000140BF28F0

// 0x0000000140BD4CA0
void PLRSAVE_SetSkillIfLevelSet(void* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
    if (nArg5)
    {
        sub_0000000140BF28F0((UNIT*)pArg3, nArg4, nArg5, 1);
    }
}
