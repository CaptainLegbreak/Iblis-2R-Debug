// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014533CD40
bool sub_000000014533CD40(unsigned char* pArg1)
{
    return pArg1[0] == 254 && (pArg1[1] & 0xC0) == 128 ? true : false;
}
