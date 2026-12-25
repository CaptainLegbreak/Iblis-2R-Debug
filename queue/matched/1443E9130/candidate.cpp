// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000148A38860[];   // 0x0000000148A38860

// 0x00000001443E9130
int sub_00000001443E9130(int nArg1, int nArg2)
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
    int nLocal1 = ((int*)g_0000000148A38860)[nArg1] * 0x18CCD >> 16;
    if (nLocal1 < 8)
    {
        nLocal1 = 8;
    }
    return nLocal1;
}
