// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001437A1EB0
void* sub_00000001437A1EB0(unsigned long long nArg1)
{
    nArg1 -= nArg1 >> 1 & 0x5555555555555555;
    nArg1 = (nArg1 & 0x3333333333333333) + (nArg1 >> 2 & 0x3333333333333333);
    nArg1 = nArg1 + (nArg1 >> 4) & 0xF0F0F0F0F0F0F0F;
    return (void*)(nArg1 * 0x101010101010101 >> 56);
}
