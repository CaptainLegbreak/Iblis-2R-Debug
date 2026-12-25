// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014074B420(int);   // 0x000000014074B420

// 0x0000000140C6C240
bool sub_0000000140C6C240(unsigned short nArg1, unsigned short nArg2)
{
    unsigned char nLocal1 = sub_000000014074B420(nArg1 & 0xF);
    nLocal1 |= sub_000000014074B420(nArg2 << 4);
    return *(bool*)&nLocal1;
}
