// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001436E6A30
void sub_00000001436E6A30(unsigned char* pArg1, unsigned char* pArg2)
{
    pArg2[0] = pArg1[0];
    pArg2[1] = (unsigned char)(pArg1[0] << 7 & 0xFF | pArg1[1] >> 1);
    pArg2[2] = (unsigned char)(pArg1[1] << 6 & 0xFF | pArg1[2] >> 2);
    pArg2[3] = (unsigned char)(pArg1[2] << 5 & 0xFF | pArg1[3] >> 3);
    pArg2[4] = (unsigned char)(pArg1[3] << 4 & 0xFF | pArg1[4] >> 4);
    pArg2[5] = (unsigned char)(pArg1[4] << 3 & 0xFF | pArg1[5] >> 5);
    pArg2[6] = (unsigned char)(pArg1[5] << 2 & 0xFF | pArg1[6] >> 6);
    pArg2[7] = (unsigned char)(pArg1[6] << 1 & 0xFF);
}
