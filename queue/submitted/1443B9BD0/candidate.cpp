// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



extern unsigned char max_txsize_lookup[];   // 0x0000000148A32AA0
extern int ss_size_lookup[];   // 0x0000000148A32AB8
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001443B9BD0
unsigned char sub_00000001443B9BD0(unsigned char nArg1, unsigned char nArg2, int nArg3, int nArg4)
{
    if (nArg2 < 3)
    {
        return 0;
    }
    else
    {
        unsigned char nLocal1 = ((unsigned char*)((short*)(ss_size_lookup + (nArg2)) + nArg3))[nArg4];
        int nLocal2;
        if (nArg1 < max_txsize_lookup[nLocal1])
        {
            nLocal2 = nArg1;
        }
        else
        {
            nLocal2 = max_txsize_lookup[nLocal1];
        }
        return (unsigned char)(*(unsigned char*)((char*)&nLocal2 + 0));
    }
}
