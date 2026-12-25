// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14496CB10)(void*, void*, void*, void*, void*, void*, void*, int);

void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000143D95A50(void*);   // 0x0000000143D95A50
void* sub_000000014496A490(void*);   // 0x000000014496A490
void* sub_000000014496A500(void*);   // 0x000000014496A500

// 0x000000014496CB10
void sub_000000014496CB10(Fn_14496CB10 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    void* pLocal1 = *(void**)sub_000000014496A490(pArg2);
    Fn_14496CB10 pLocal2 = pArg1;
    int nLocal3 = *(int*)sub_0000000140472AD0(pArg9);
    void* pLocal4 = *(void**)sub_0000000140600B90(pArg8);
    void* pLocal5 = *(void**)sub_0000000140600B90(pArg7);
    void* pLocal6 = sub_000000014496A500(pArg6);
    void* pLocal7 = sub_0000000143D95A50(pArg5);
    void* pLocal8 = sub_0000000140381610(pArg4);
    void* pLocal9 = sub_0000000143D95A50(pArg3);
    pLocal2(pLocal1, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, nLocal3);
}
