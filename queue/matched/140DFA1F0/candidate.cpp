// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60

// 0x0000000140DFA1F0
int SUNITNPC_RollStoreItemQuality(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 2;
    unsigned int nLocal2 = sub_0000000140A3ED60(pArg1, 100);
    if (nArg3 < 5)
    {
        if (nLocal2 > 90)
        {
            nLocal1 = 1;
        }
    }
    else
    {
        if (nArg3 < 10)
        {
            if (nLocal2 > 85)
            {
                nLocal1 = 3;
            }
        }
        else
        {
            if (nLocal2 >= 75)
            {
                nLocal1 = 3;
            }
        }
    }
    return nLocal1;
}
