// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001444EC260
int sub_00000001444EC260(int nArg1, int nArg2)
{
    if (nArg1 < nArg2 / 8 || nArg1 > nArg2 - nArg2 / 8)
    {
        return 2;
    }
    else
    {
        if (nArg1 < nArg2 / 4 || nArg1 > nArg2 - nArg2 / 4)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
}
