// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014534E390
unsigned char sub_000000014534E390(char* pArg1, int nArg2)
{
    for (int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        if (pArg1[nLocal1] < 48 || pArg1[nLocal1] > 57)
            return 0;
    }
    return 1;
}
