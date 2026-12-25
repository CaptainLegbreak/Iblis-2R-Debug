// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001433DC500
int sub_00000001433DC500(int nArg1)
{
    int nLocal1 = (nArg1 >> 2) + 128;
    if (nLocal1 <= 0x7FFFFFF5 - nArg1)
    {
        return nArg1 + nLocal1;
    }
    else
    {
        return 0x7FFFFFF5;
    }
}
