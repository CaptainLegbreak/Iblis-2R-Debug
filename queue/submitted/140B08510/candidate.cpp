// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000145CF24E0[];   // 0x0000000145CF24E0
int sub_000000014041DF40(int);   // 0x000000014041DF40

// 0x0000000140B08510
int sub_0000000140B08510(unsigned int nArg1, unsigned int nArg2)
{
    int nLocal1 = sub_000000014041DF40((unsigned short)nArg1 - (unsigned short)nArg2);
    int nLocal2 = sub_000000014041DF40((unsigned short)*(short*)((char*)&nArg1 + 2) - (unsigned short)*(short*)((char*)&nArg2 + 2));
    if (nLocal1 < 8 && nLocal2 < 8)
    {
        int nLocal3 = g_0000000145CF24E0[nLocal1 + nLocal2 * 8];
        if (nLocal3 < 0)
            return 0;
        ++nLocal3;
        return nLocal3;
    }
    if (nLocal1 > nLocal2)
        return nLocal2 + nLocal1 * 2;
    else
        return nLocal1 + nLocal2 * 2;
}
