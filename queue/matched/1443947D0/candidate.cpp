// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
char sub_0000000144394610(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000144394610

// 0x00000001443947D0
int sub_00000001443947D0(unsigned char nArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6, unsigned char nArg7, unsigned char nArg8, unsigned char nArg9, unsigned char nArg10, unsigned char nArg11)
{
    char cLocal1 = (char)(~sub_0000000144394610(nArg1, nArg3, nArg4, nArg5, nArg6, nArg7, nArg8, nArg9, nArg10));
    cLocal1 |= (sub_0000000143AAECE0(nArg2 - nArg6) > nArg1 ? 1 : 0) * -1;
    cLocal1 |= (sub_0000000143AAECE0(nArg11 - nArg7) > nArg1 ? 1 : 0) * -1;
    return ~cLocal1;
}
