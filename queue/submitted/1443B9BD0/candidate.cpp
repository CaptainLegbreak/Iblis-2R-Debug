// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001443B9BD0
unsigned char sub_00000001443B9BD0(unsigned char nArg1, unsigned char nArg2, int nArg3, int nArg4)
{
    if (nArg2 < 3)
    {
        return 0;
    }
    else
    {
        unsigned char nLocal1 = ((unsigned char*)((short*)((int*)(void*)"" + (nArg2)) + nArg3))[nArg4];
        int nLocal2;
        if (nArg1 < ((unsigned char*)((void*)""))[nLocal1])
        {
            nLocal2 = nArg1;
        }
        else
        {
            nLocal2 = ((unsigned char*)((void*)""))[nLocal1];
        }
        return (unsigned char)(*(unsigned char*)((char*)&nLocal2 + 0));
    }
}
