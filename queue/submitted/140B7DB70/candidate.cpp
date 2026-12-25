// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000145CFF0E0[];   // 0x0000000145CFF0E0

// 0x0000000140B7DB70
int sub_0000000140B7DB70(unsigned int nArg1, unsigned int nArg2)
{
    int nLocal1 = (unsigned short)nArg2 - (unsigned short)nArg1;
    int nLocal2 = (unsigned short)*(short*)((char*)&nArg2 + 2) - (unsigned short)*(short*)((char*)&nArg1 + 2);
    int nLocal3 = (nLocal2 + 1) * 3 + nLocal1 + 1;
    return g_0000000145CFF0E0[nLocal3];
}
