// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001437A1EB0
void* sub_00000001437A1EB0(unsigned long long x)
{
    x -= x >> 1 & 0x5555555555555555;
    x = (x & 0x3333333333333333) + (x >> 2 & 0x3333333333333333);
    x = x + (x >> 4) & 0xF0F0F0F0F0F0F0F;
    return (void*)(x * 0x101010101010101 >> 56);
}
