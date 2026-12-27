// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001437E4080
int sub_00000001437E4080(int flags)
{
    int result = 0;
    if (flags & 0x100)
        result |= 256;
    else
        result |= 512;
    return result;
}
