// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x0000000144394610
int sub_0000000144394610(unsigned char nArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6, unsigned char nArg7, unsigned char nArg8, unsigned char nArg9)
{
    char cLocal1 = 0;
    cLocal1 |= (sub_0000000143AAECE0(nArg4 - nArg5) > nArg1 ? 1 : 0) * -1;
    cLocal1 |= (sub_0000000143AAECE0(nArg7 - nArg6) > nArg1 ? 1 : 0) * -1;
    cLocal1 |= (sub_0000000143AAECE0(nArg3 - nArg5) > nArg1 ? 1 : 0) * -1;
    cLocal1 |= (sub_0000000143AAECE0(nArg8 - nArg6) > nArg1 ? 1 : 0) * -1;
    cLocal1 |= (sub_0000000143AAECE0(nArg2 - nArg5) > nArg1 ? 1 : 0) * -1;
    cLocal1 |= (sub_0000000143AAECE0(nArg9 - nArg6) > nArg1 ? 1 : 0) * -1;
    return ~cLocal1;
}
