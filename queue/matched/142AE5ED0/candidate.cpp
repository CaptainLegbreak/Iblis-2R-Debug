// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001478FA197[];   // 0x00000001478FA197
void sub_0000000142AE59F0(int, void*, int, void*, void*, void*, void*);   // 0x0000000142AE59F0
int sub_0000000143AAF7E0(void*, void*, int);   // 0x0000000143AAF7E0

// 0x0000000142AE5ED0
void sub_0000000142AE5ED0(void** pArg1, int nArg2)
{
    void* pLocal1 = pArg1[0];
    int nLocal2 = sub_0000000143AAF7E0(pArg1[1], nullptr, 10);
    void* pLocal3 = pArg1[2];
    void* pLocal4 = pArg1[3];
    void* pLocal5 = pArg1[4];
    void* pLocal6 = nArg2 < 6 ? g_00000001478FA197 : pArg1[5];
    sub_0000000142AE59F0(2, pLocal1, nLocal2, pLocal3, pLocal4, pLocal5, pLocal6);
}
