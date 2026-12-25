// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442C1FA0
int sub_00000001442C1FA0(unsigned char* pArg1)
{
    unsigned char* pLocal1 = pArg1;
    int nLocal2 = pLocal1[0] << 24;
    nLocal2 |= pLocal1[1] << 16;
    nLocal2 |= pLocal1[2] << 8;
    nLocal2 |= pLocal1[3];
    return nLocal2;
}
