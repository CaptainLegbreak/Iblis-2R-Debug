// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_0000000145345890(char);   // 0x0000000145345890

// 0x000000014534E330
char sub_000000014534E330(unsigned char* pArg1, int nArg2)
{
    for (int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        if (!sub_0000000145345890(pArg1[nLocal1]))
            return 0;
    }
    return 1;
}
