// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001443B50F0(int);   // 0x00000001443B50F0

// 0x00000001443B5140
unsigned char sub_00000001443B5140(int nArg1, int nArg2)
{
    if (nArg2 == 0)
        return 128;
    return sub_00000001443B50F0((int)((long long)((unsigned long long)(unsigned int)nArg1 * 256 + (unsigned long long)((unsigned int)nArg2 >> 1)) / (long long)(unsigned long long)(unsigned int)nArg2));
}
