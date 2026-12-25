// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B079BA8[];   // 0x000000014B079BA8
extern char g_000000014B079BB0[];   // 0x000000014B079BB0
extern char* g_000000014B079BB8;   // 0x000000014B079BB8
extern void* g_000000014B079BC0;   // 0x000000014B079BC0
extern unsigned char* g_000000014B079BC8;   // 0x000000014B079BC8
void sub_0000000143403270(void*);   // 0x0000000143403270
void* sub_000000014345BCE0(void*, int);   // 0x000000014345BCE0
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014345B550
bool sub_000000014345B550()
{
    if (g_000000014B079BB8 && *g_000000014B079BB8)
        sub_000000014533DB30(g_000000014B079BB8);
    g_000000014B079BB8 = nullptr;
    sub_0000000143403270(g_000000014B079BB0);
    void* pLocal1 = g_000000014B079BC0;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = sub_000000014345BCE0(pLocal1, 1);
    else
        pLocal2 = nullptr;
    g_000000014B079BC0 = nullptr;
    sub_0000000143403270(g_000000014B079BA8);
    if (g_000000014B079BC8)
    {
        sub_000000014533DB30(g_000000014B079BC8);
        g_000000014B079BC8 = nullptr;
    }
    return true;
}
