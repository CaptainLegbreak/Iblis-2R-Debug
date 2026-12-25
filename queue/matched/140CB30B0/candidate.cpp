// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x0000000140CB30B0
void MONSTERUNIQUE_ApplyShatterState(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (UnitGetMode((UNIT const*)pArg2))
    {
        return;
    }
    SKILLS_GetPassiveState(pArg2, 107, 1);
}
