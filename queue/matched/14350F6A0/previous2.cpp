// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014350F6A0
int sub_000000014350F6A0(long long buf1, long long buf2, int length)
{
    return buf1 + (unsigned long long)(unsigned int)length > buf2 && buf2 + (unsigned long long)(unsigned int)length > buf1 ? 1 : 0;
}
