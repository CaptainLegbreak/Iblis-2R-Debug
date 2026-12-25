// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0

// 0x0000000140A428C0
int sub_0000000140A428C0(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140912590(pArg2, 91, 0);
    return nLocal1 + SKILLS_GetWeaponMasteryBonus(pArg1, pArg2, 0, 6);
}
