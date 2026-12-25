// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014041DF40(int);   // 0x000000014041DF40

// 0x0000000140B07E20
int sub_0000000140B07E20(unsigned int nArg1, unsigned int nArg2)
{
    int nLocal1 = sub_000000014041DF40((unsigned short)nArg2 - (unsigned short)nArg1);
    int nLocal2 = sub_000000014041DF40((unsigned short)*(short*)((char*)&nArg2 + 2) - (unsigned short)*(short*)((char*)&nArg1 + 2));
    int nLocal3 = nLocal1 < nLocal2 ? nLocal1 : nLocal2;
    int nLocal4 = nLocal1 > nLocal2 ? nLocal1 : nLocal2;
    return nLocal3 + nLocal4 * 2;
}
