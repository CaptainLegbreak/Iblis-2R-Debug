// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B079C40;   // 0x000000014B079C40
extern int g_000000014B079C48;   // 0x000000014B079C48
extern char g_000000014B079C50[];   // 0x000000014B079C50
void sub_0000000143427060(void*, void*);   // 0x0000000143427060
void sub_000000014345CC90();   // 0x000000014345CC90

// 0x000000014345CDE0
void* sub_000000014345CDE0(int* pArg1)
{
    sub_0000000143427060(g_000000014B079C50, (void*)sub_000000014345CC90);
    *pArg1 = g_000000014B079C48;
    return g_000000014B079C40;
}
