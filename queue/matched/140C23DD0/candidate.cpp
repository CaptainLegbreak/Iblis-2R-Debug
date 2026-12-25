// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int SUNITDMG_RollDamageValueInRange(void*, int, int, int, int, int);   // 0x0000000140C24290

// 0x0000000140C23DD0
int sub_0000000140C23DD0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    int nLocal1 = nArg5;
    int nLocal2;
    if (nArg3 > 0)
    {
        nLocal2 = nArg4;
    }
    else
    {
        nLocal2 = 0;
    }
    int nLocal3;
    if (nArg3 > 0)
    {
        nLocal3 = nArg4;
    }
    else
    {
        nLocal3 = 0;
    }
    return SUNITDMG_RollDamageValueInRange(pArg1, nArg2, nArg3, nLocal3, nLocal2, nLocal1) * nArg6 / 128;
}
