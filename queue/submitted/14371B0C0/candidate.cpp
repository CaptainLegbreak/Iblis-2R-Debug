// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B08610C;   // 0x000000014B08610C
extern void* g_000000014B086110;   // 0x000000014B086110
int sub_0000000143B641D4(void*);   // 0x0000000143B641D4

// 0x000000014371B0C0
unsigned char sub_000000014371B0C0()
{
    if (!g_000000014B08610C)
        return 0;
    return sub_0000000143B641D4(g_000000014B086110) ? true : false;
}
