// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001457F2140
int sub_00000001457F2140(int nArg1)
{
    int nLocal1;
    if (nArg1 >= -0x7FFBFE00 && nArg1 <= -0x7FFB0001)
    {
        nLocal1 = (unsigned short)(nArg1 + 0x7FFBFE00);
    }
    else
    {
        nLocal1 = 0;
    }
    return *(unsigned short*)((char*)&nLocal1 + 0);
}
