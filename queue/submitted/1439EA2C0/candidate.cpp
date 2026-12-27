// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001439EA2C0
int tact_LZ4_compressBound(unsigned int isize)
{
    return isize > 0x7E000000 ? 0 : isize + (int)isize / 255 + 16;
}
