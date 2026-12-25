// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001453419C0
int sub_00000001453419C0(int nArg1, char nArg2)
{
    if ((unsigned char)(nArg2 - 2) > 34 || (unsigned int)nArg1 >= (unsigned int)nArg2)
    {
        return 0;
    }
    else
    {
        if (nArg1 < 10)
        {
            return nArg1 + 48;
        }
        else
        {
            return nArg1 + 87;
        }
    }
}
