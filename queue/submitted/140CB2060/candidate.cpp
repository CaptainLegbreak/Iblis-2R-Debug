// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void MONSTERUNIQUE_ApplyElementalDamage(void*, void*, int, int);   // 0x0000000140CB1F10

// 0x0000000140CB2060
void MONSTERUNIQUE_ApplyMissileElementalDamage(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (UnitGetType((UNIT*)pArg2) != 3)
    {
        return;
    }
    MONSTERUNIQUE_ApplyElementalDamage(pArg1, pArg2, nArg3, nArg4);
}
