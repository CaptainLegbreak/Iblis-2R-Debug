// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned int gdwBitMasks[];   // 0x0000000146016440

// 0x0000000140A451B0
bool sub_0000000140A451B0(unsigned char* pArg1)
{
    return pArg1[0] & gdwBitMasks[0] ? true : false;
}
