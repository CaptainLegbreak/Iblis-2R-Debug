// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B08610C;   // 0x000000014B08610C
extern void* g_000000014B086110;   // 0x000000014B086110
int sub_0000000143B641C8(void*, void*, void*);   // 0x0000000143B641C8
// iblis: differs the result is used here

// 0x000000014371B060
bool sub_000000014371B060()
{
    if (!g_000000014B08610C)
        return false;
    int conversion;
    if (!sub_0000000143B641C8(g_000000014B086110, &conversion, nullptr))
        return false;
    return (conversion & 1) != 0;
}
