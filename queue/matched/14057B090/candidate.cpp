// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014057B090
int sub_000000014057B090(unsigned short* pArg1, int nArg2)
{
    *pArg1 = (unsigned short)(*pArg1 & 0xFFFFE0FF | nArg2 << 8);
    return *pArg1;
}
