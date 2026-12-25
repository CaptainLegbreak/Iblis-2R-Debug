// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442E0690
void sub_00000001442E0690(short* pArg1, short* pArg2)
{
    int nLocal1 = pArg1[0] + 3 >> 3;
    for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
    {
        pArg2[nLocal2 * 16] = (short)nLocal1;
    }
}
