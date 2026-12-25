// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001434B0FB0
int sub_00000001434B0FB0(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0x800;
    for (; nLocal1 < nArg2; nLocal1 += 32)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 32; ++nLocal2)
        {
            if (((int*)pArg1)[nLocal1 + nLocal2] != ((int*)pArg1)[nArg3 + nLocal2])
            {
                break;
            }
        }
        if (nLocal2 == 32)
        {
            return nLocal1;
        }
    }
    return nArg2;
}
