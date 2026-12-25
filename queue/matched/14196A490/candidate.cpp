// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_00000001460077F0;   // 0x00000001460077F0
extern void* g_0000000146007800;   // 0x0000000146007800
void* sub_0000000140444380(void*, void*);   // 0x0000000140444380
void sub_0000000141969A40(void*, void*, void*);   // 0x0000000141969A40
int sub_0000000141971E30(int);   // 0x0000000141971E30

// 0x000000014196A490
void sub_000000014196A490(int nArg1)
{
    void* pLocal1;
    void* pLocal2 = &pLocal1;
    int nLocal3 = sub_0000000141971E30(nArg1);
    void* pLocal4 = sub_0000000140444380(pLocal2, &nLocal3);
    void* pLocal5 = g_0000000146007800;
    void* pLocal6 = g_00000001460077F0;
    sub_0000000141969A40(pLocal6, pLocal5, pLocal4);
}
