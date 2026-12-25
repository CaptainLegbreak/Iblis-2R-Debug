// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140B1ABE0
void sub_0000000140B1ABE0(int nArg1, int* pArg2, int* pArg3, int* pArg4)
{
    *pArg2 = nArg1 & 0x1FF;
    *pArg3 = (nArg1 & 0x3E00) >> 9;
    *pArg4 = (nArg1 & 0x1FC000) >> 14;
}
