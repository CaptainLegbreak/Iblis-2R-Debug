// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014826D420[];   // 0x000000014826D420

// 0x000000014377FA40
void sub_000000014377FA40(unsigned char* pArg1, unsigned long long nArg2)
{
    pArg1[0] = g_000000014826D420[nArg2 >> 60 & 0xF];
    pArg1[1] = g_000000014826D420[nArg2 >> 56 & 0xF];
    pArg1[2] = g_000000014826D420[nArg2 >> 52 & 0xF];
    pArg1[3] = g_000000014826D420[nArg2 >> 48 & 0xF];
    pArg1[4] = g_000000014826D420[nArg2 >> 44 & 0xF];
    pArg1[5] = g_000000014826D420[nArg2 >> 40 & 0xF];
    pArg1[6] = g_000000014826D420[nArg2 >> 36 & 0xF];
    pArg1[7] = g_000000014826D420[nArg2 >> 32 & 0xF];
    pArg1[8] = g_000000014826D420[nArg2 >> 28 & 0xF];
    pArg1[9] = g_000000014826D420[nArg2 >> 24 & 0xF];
    pArg1[10] = g_000000014826D420[nArg2 >> 20 & 0xF];
    pArg1[11] = g_000000014826D420[nArg2 >> 16 & 0xF];
    pArg1[12] = g_000000014826D420[nArg2 >> 12 & 0xF];
    pArg1[13] = g_000000014826D420[nArg2 >> 8 & 0xF];
    pArg1[14] = g_000000014826D420[nArg2 >> 4 & 0xF];
    pArg1[15] = g_000000014826D420[nArg2 >> 0 & 0xF];
}
