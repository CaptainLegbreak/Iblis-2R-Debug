// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B8A05F0[];   // 0x000000014B8A05F0
void* sub_0000000145A42040(void*, void*);   // 0x0000000145A42040
void* sub_0000000145A44390(void*, void*);   // 0x0000000145A44390

// 0x0000000145A445C0
void* sub_0000000145A445C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_0000000145A44390(pArg1, pArg3);
    void* pLocal3 = (void*)pLocal2 == (void*)g_000000014B8A05F0 ? pArg4 : pLocal2;
    sub_0000000145A42040(pArg2, pLocal3);
    nLocal1 |= 1;
    return pArg2;
}
