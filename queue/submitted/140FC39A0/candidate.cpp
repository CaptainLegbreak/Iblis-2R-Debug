// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140FC39A0
int sub_0000000140FC39A0(int nArg1)
{
    nArg1 = nArg1 ^ (unsigned int)nArg1 >> 16;
    nArg1 *= 0x85EBCA6B;
    nArg1 = nArg1 ^ (unsigned int)nArg1 >> 13;
    nArg1 *= 0xC2B2AE35;
    nArg1 = nArg1 ^ (unsigned int)nArg1 >> 16;
    return nArg1;
}
