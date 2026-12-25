// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B079B70;   // 0x000000014B079B70
extern void* g_000000014B079B78;   // 0x000000014B079B78
extern void* g_000000014B079B80;   // 0x000000014B079B80
extern char g_000000014B079B88[];   // 0x000000014B079B88
extern char g_000000014B079B90[];   // 0x000000014B079B90
void* sub_00000001434014B0(void*, unsigned int);   // 0x00000001434014B0
void sub_0000000143403270(void*);   // 0x0000000143403270
void sub_0000000145343840(void*);   // 0x0000000145343840

// 0x0000000143438540
unsigned char sub_0000000143438540()
{
    void* pLocal1 = g_000000014B079B70;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = sub_00000001434014B0(pLocal1, 1);
    else
        pLocal2 = nullptr;
    g_000000014B079B70 = nullptr;
    void* pLocal3 = g_000000014B079B78;
    void* pLocal4;
    if (pLocal3)
        pLocal4 = sub_00000001434014B0(pLocal3, 1);
    else
        pLocal4 = nullptr;
    g_000000014B079B78 = nullptr;
    sub_0000000145343840(g_000000014B079B80);
    g_000000014B079B80 = nullptr;
    sub_0000000143403270(g_000000014B079B88);
    sub_0000000143403270(g_000000014B079B90);
    return 1;
}
