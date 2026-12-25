// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014ADE0058[];   // 0x000000014ADE0058
extern unsigned char g_000000014ADE00B8;   // 0x000000014ADE00B8
void* sub_0000000141971D30(void*, void*);   // 0x0000000141971D30

// 0x0000000141969850
void sub_0000000141969850(void* pArg1, unsigned char nArg2)
{
    if (pArg1)
        sub_0000000141971D30(g_000000014ADE0058, pArg1);
    g_000000014ADE00B8 = nArg2;
}
