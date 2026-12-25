// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001432002B0
int sub_00000001432002B0(int nArg1, int nArg2)
{
    int nLocal1 = nArg2 - nArg1;
    while (nLocal1 <= -0xB40000)
    {
        nLocal1 += 0x1680000;
    }
    while (nLocal1 > 0xB40000)
    {
        nLocal1 -= 0x1680000;
    }
    return nLocal1;
}
