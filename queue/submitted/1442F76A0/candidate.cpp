// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001442F76A0
bool sub_00000001442F76A0(unsigned char nArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5)
{
    char cLocal1 = 0;
    cLocal1 |= (sub_0000000143AAECE0(nArg2 - nArg3) > nArg1 ? 1 : 0) * -1;
    cLocal1 |= (sub_0000000143AAECE0(nArg5 - nArg4) > nArg1 ? 1 : 0) * -1;
    return *(bool*)&cLocal1;
}
