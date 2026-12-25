// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000148A38660[];   // 0x0000000148A38660

// 0x00000001443E91A0
int sub_00000001443E91A0(int nArg1, int nArg2)
{
    nArg1 += nArg2;
    if (nArg1 > 127)
    {
        nArg1 = 127;
    }
    else
    {
        if (nArg1 < 0)
        {
            nArg1 = 0;
        }
    }
    int nLocal1 = ((int*)g_0000000148A38660)[nArg1];
    if (nLocal1 > 132)
    {
        nLocal1 = 132;
    }
    return nLocal1;
}
