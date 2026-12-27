// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014826D420[];   // 0x000000014826D420

// 0x000000014377EF40
void sub_000000014377EF40(unsigned char* dst, unsigned short n)
{
    dst[0] = g_000000014826D420[n >> 12 & 0xF];
    dst[1] = g_000000014826D420[n >> 8 & 0xF];
    dst[2] = g_000000014826D420[n >> 4 & 0xF];
    dst[3] = g_000000014826D420[n >> 0 & 0xF];
}
