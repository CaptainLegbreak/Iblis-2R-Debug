// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x0000000140B8DC80
int sub_0000000140B8DC80(void* pArg1)
{
    int nLocal1 = 0;
    if (((long long*)pArg1)[4])
    {
        int nLocal2 = 8;
        for (; nLocal2 >= 0; --nLocal2)
        {
            if (nLocal2 != 4)
            {
                nLocal1 <<= 1;
                if (((long long*)pArg1)[nLocal2])
                {
                    ++nLocal1;
                }
            }
        }
    }
    return nLocal1;
}
