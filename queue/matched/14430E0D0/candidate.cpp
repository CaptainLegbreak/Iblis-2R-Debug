// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x000000014430E0D0
void sub_000000014430E0D0(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 16; ++nLocal2)
    {
        int nLocal3 = 0;
        for (; nLocal3 < 16; ++nLocal3)
        {
            nLocal1 += (short)((unsigned short*)pArg1)[nLocal2 * nArg3 + nLocal3];
        }
    }
    ((unsigned short*)pArg2)[0] = (unsigned short)(nLocal1 >> 1);
}
