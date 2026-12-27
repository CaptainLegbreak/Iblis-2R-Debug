// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B08610C;   // 0x000000014B08610C
extern void* g_000000014B086110;   // 0x000000014B086110
void sub_0000000143B641DA(void*, int, int, int);   // 0x0000000143B641DA

// 0x000000014371B020
void OsIMECancelComposition()
{
    if (!g_000000014B08610C)
        return;
    sub_0000000143B641DA(g_000000014B086110, 21, 4, 0);
}
