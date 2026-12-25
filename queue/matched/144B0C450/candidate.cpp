// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000144B0C450
unsigned char sub_0000000144B0C450(void* pArg1, unsigned char* pArg2, void* pArg3, short* pArg4)
{
    *pArg4 = 0;
    if (pArg3 < (void*)2)
        return 0;
    *pArg4 = (short)((pArg2[0] << 8) + pArg2[1]);
    return 1;
}
