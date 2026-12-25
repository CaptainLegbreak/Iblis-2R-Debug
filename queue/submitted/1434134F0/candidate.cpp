// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001434134F0
int sub_00000001434134F0(void* pArg1, int nArg2, int nArg3, unsigned short nArg4)
{
    if (nArg2 < nArg3)
    {
        ((unsigned short*)pArg1)[nArg2] = nArg4;
    }
    else
    {
        if (nArg2 == 0x7FFFFFFF)
        {
            return -1;
        }
    }
    return nArg2 + 1;
}
