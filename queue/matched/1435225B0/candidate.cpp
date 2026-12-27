// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001435225B0
int sub_00000001435225B0(unsigned long long* b)
{
    int result = (int)(*b % 0x100000000);
    *b /= 0x100000000;
    if (*b >= 0x80000000)
        *b |= -4294967296LL;
    return result;
}
