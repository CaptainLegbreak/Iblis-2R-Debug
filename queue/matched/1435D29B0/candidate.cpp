// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001435D29B0
void* sub_00000001435D29B0(unsigned char* buf)
{
    long long y = (long long)(buf[7] & 0x7F) << 56 | (unsigned long long)(unsigned int)buf[6] << 48 | (unsigned long long)(unsigned int)buf[5] << 40 | (unsigned long long)(unsigned int)buf[4] << 32 | (unsigned long long)(unsigned int)buf[3] << 24 | (unsigned long long)(unsigned int)buf[2] << 16 | (unsigned long long)(unsigned int)buf[1] << 8 | (unsigned long long)(unsigned int)buf[0];
    if (buf[7] & 0x80)
        y = -y;
    return (void*)y;
}
