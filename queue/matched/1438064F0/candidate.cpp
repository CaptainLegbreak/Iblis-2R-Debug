// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001438064F0
int sub_00000001438064F0(int nArg1, void* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 256;
    do
    {
        int nLocal3 = nLocal1 + nLocal2 >> 1;
        if (nArg1 >= ((int*)pArg2)[nLocal3])
        {
            nLocal1 = nLocal3;
            continue;
        }
        nLocal2 = nLocal3;
    } while (nLocal2 - nLocal1 != 1);
    return nLocal1;
}
