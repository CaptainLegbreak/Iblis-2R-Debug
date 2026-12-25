// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001429F0AE0
void sub_00000001429F0AE0(int* pArg1, int nArg2)
{
    int nLocal1 = 1 << (nArg2 & 0x1F);
    pArg1[nArg2 >> 5] |= nLocal1;
}
