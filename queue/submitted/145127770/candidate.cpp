// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B89BC98[];   // 0x000000014B89BC98
extern char g_000000014B89BC99[];   // 0x000000014B89BC99
void* sub_000000014512CFE0(void*, void*);   // 0x000000014512CFE0
void* sub_000000014512D070(void*, void*);   // 0x000000014512D070

// 0x0000000145127770
void* sub_0000000145127770(int nArg1)
{
    unsigned char nLocal1 = 1;
    sub_000000014512D070(g_000000014B89BC98, &nLocal1);
    return sub_000000014512CFE0(g_000000014B89BC99, &nArg1);
}
