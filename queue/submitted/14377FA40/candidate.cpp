// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014826D420[];   // 0x000000014826D420

// 0x000000014377FA40
void sub_000000014377FA40(unsigned char* dst, unsigned long long n)
{
    dst[0] = g_000000014826D420[n >> 60 & 0xF];
    dst[1] = g_000000014826D420[n >> 56 & 0xF];
    dst[2] = g_000000014826D420[n >> 52 & 0xF];
    dst[3] = g_000000014826D420[n >> 48 & 0xF];
    dst[4] = g_000000014826D420[n >> 44 & 0xF];
    dst[5] = g_000000014826D420[n >> 40 & 0xF];
    dst[6] = g_000000014826D420[n >> 36 & 0xF];
    dst[7] = g_000000014826D420[n >> 32 & 0xF];
    dst[8] = g_000000014826D420[n >> 28 & 0xF];
    dst[9] = g_000000014826D420[n >> 24 & 0xF];
    dst[10] = g_000000014826D420[n >> 20 & 0xF];
    dst[11] = g_000000014826D420[n >> 16 & 0xF];
    dst[12] = g_000000014826D420[n >> 12 & 0xF];
    dst[13] = g_000000014826D420[n >> 8 & 0xF];
    dst[14] = g_000000014826D420[n >> 4 & 0xF];
    dst[15] = g_000000014826D420[n >> 0 & 0xF];
}
