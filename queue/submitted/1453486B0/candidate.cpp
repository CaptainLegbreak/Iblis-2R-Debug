// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern unsigned int g_0000000149402060[];   // 0x0000000149402060

// 0x00000001453486B0
int sub_00000001453486B0(int nArg1, char nArg2)
{
    if (nArg2 >= 0)
    {
        return ((int*)g_0000000149402060)[nArg1];
    }
    else
    {
        if (nArg2 == -3)
        {
            return 0xFFFD;
        }
        else
        {
            return -1;
        }
    }
}
