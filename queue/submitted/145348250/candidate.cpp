// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000145348250
int sub_0000000145348250(unsigned char* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg3;
    int nLocal2;
    if (nLocal1 - 5 > nArg2)
        nLocal2 = nLocal1 - 5;
    else
        nLocal2 = nArg2;
    do
    {
        unsigned char nLocal3 = pArg1[nLocal1];
        if ((unsigned char)(nLocal3 - 128) >= 126)
            break;
        else if (nLocal3 >= 192)
        {
            if ((nLocal3 < 240 ? (nLocal3 >= 192 ? 1 : 0) + (nLocal3 >= 224 ? 1 : 0) : nLocal3 < 254 ? (nLocal3 >= 248 ? 1 : 0) + (nLocal3 >= 252 ? 1 : 0) + 3 : 0) >= nArg3 - nLocal1)
                return nLocal1;
            else
                break;
        }
        --nLocal1;
    } while (nLocal2 <= nLocal1);
    return nArg3;
}
