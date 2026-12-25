// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143956D70
int sub_0000000143956D70(unsigned char* pArg1)
{
    unsigned char* pLocal1 = pArg1;
    return pLocal1[0] & 0xFF | pLocal1[1] << 8 & 0xFF00 | pLocal1[2] << 16 & 0xFF0000 | pLocal1[3] << 24 & 0xFF000000;
}
