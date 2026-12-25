// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143BB5A30
int sub_0000000143BB5A30(unsigned char* pArg1)
{
    unsigned int nLocal1 = pArg1[0] + (pArg1[1] << 8) + (pArg1[2] << 16);
    nLocal1 ^= nLocal1 << 3;
    nLocal1 += nLocal1 >> 5;
    nLocal1 ^= nLocal1 << 4;
    nLocal1 += nLocal1 >> 17;
    nLocal1 ^= nLocal1 << 25;
    nLocal1 += nLocal1 >> 6;
    return nLocal1;
}
