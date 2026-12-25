// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014826D420[];   // 0x000000014826D420

// 0x000000014377EF40
void sub_000000014377EF40(unsigned char* pArg1, unsigned short nArg2)
{
    pArg1[0] = g_000000014826D420[nArg2 >> 12 & 0xF];
    pArg1[1] = g_000000014826D420[nArg2 >> 8 & 0xF];
    pArg1[2] = g_000000014826D420[nArg2 >> 4 & 0xF];
    pArg1[3] = g_000000014826D420[nArg2 >> 0 & 0xF];
}
