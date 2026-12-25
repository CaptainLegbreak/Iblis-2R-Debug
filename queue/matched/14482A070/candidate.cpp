// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14482A070)(void*, void*, void*, int, void*, void*);

void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000144829AA0(void*);   // 0x0000000144829AA0
void* sub_0000000144829AC0(void*);   // 0x0000000144829AC0
void* sub_0000000144829AD0(void*);   // 0x0000000144829AD0

// 0x000000014482A070
void sub_000000014482A070(Fn_14482A070 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = *(void**)sub_0000000144829AA0(pArg2);
    Fn_14482A070 pLocal2 = pArg1;
    void* pLocal3 = sub_0000000144829AD0(pArg7);
    void* pLocal4 = sub_0000000144829AC0(pArg6);
    int nLocal5 = *(int*)sub_0000000140472AD0(pArg5);
    void* pLocal6 = sub_0000000140381610(pArg4);
    void* pLocal7 = sub_0000000140381610(pArg3);
    pLocal2(pLocal1, pLocal7, pLocal6, nLocal5, pLocal4, pLocal3);
}
