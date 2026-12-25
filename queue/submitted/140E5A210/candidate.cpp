// Takes damage out of what an armour can still absorb; returns the damage left.
// 0x0000000140E5A210
int sub_0000000140E5A210(int nDamage, int* pnAbsorb)
{
    if (nDamage <= *pnAbsorb)
    {
        *pnAbsorb -= nDamage;
        nDamage = 0;
    }
    else
    {
        nDamage -= *pnAbsorb;
        *pnAbsorb = 0;
    }
    return nDamage;
}
