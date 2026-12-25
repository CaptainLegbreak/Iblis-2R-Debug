// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001433FE560
bool sub_00000001433FE560(char* pArg1, int nArg2)
{
    return pArg1[nArg2 >> 3] & 1 << (nArg2 & 7) ? true : false;
}
