// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432550C0;
struct Object_1432550C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

// 0x00000001432550C0
int sub_00000001432550C0(Object_1432550C0* pArg1, int nArg2, unsigned char nArg3)
{
    if (nArg2 <= 64)
        nArg2 = 64;
    else
    {
        int nLocal1 = nArg2 - pArg1[0].n08;
        if (nLocal1 < 0)
            nLocal1 = -nLocal1;
        if (nLocal1 < 40)
        {
            nArg2 = pArg1[0].n08;
            if (nArg2 < 48)
                nArg2 = 48;
        }
        if (nArg2 < 192)
        {
            nLocal1 = nArg2 & 0x3F;
            nArg2 &= -64;
            if (nLocal1 < 10)
                nArg2 += nLocal1;
            else if (nLocal1 < 32)
                nArg2 += 10;
            else if (nLocal1 < 54)
                nArg2 += 54;
            else
                nArg2 += nLocal1;
        }
        else
            nArg2 = nArg2 + 32 & 0xFFFFFFC0;
    }
    if (nArg3)
        nArg2 = nArg2 + 32 & 0xFFFFFFC0;
    return nArg2;
}
