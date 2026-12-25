// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14496CC70)(void*, void*, void*, void*, int, void*);

void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_0000000143D95A50(void*);   // 0x0000000143D95A50
void* sub_00000001448358E0(void*);   // 0x00000001448358E0
void* sub_000000014496A490(void*);   // 0x000000014496A490
void* sub_000000014496A580(void*);   // 0x000000014496A580

// 0x000000014496CC70
void sub_000000014496CC70(Fn_14496CC70 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = *(void**)sub_000000014496A490(pArg2);
    Fn_14496CC70 pLocal2 = pArg1;
    void* pLocal3 = sub_00000001448358E0(pArg7);
    int nLocal4 = *(int*)sub_000000014496A580(pArg6);
    void* pLocal5 = sub_0000000143D95A50(pArg5);
    void* pLocal6 = sub_0000000140381610(pArg4);
    void* pLocal7 = sub_0000000143D95A50(pArg3);
    pLocal2(pLocal1, pLocal7, pLocal6, pLocal5, nLocal4, pLocal3);
}
