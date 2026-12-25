// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143D64FD0)(void*, void*, void*, int, void*);

void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000143D641F0(void*);   // 0x0000000143D641F0
void* sub_0000000143D64220(void*);   // 0x0000000143D64220
void* sub_0000000143D64370(void*);   // 0x0000000143D64370

// 0x0000000143D64FD0
void sub_0000000143D64FD0(Fn_143D64FD0 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = *(void**)sub_0000000143D641F0(pArg2);
    Fn_143D64FD0 pLocal2 = pArg1;
    void* pLocal3 = sub_0000000143D64370(pArg6);
    int nLocal4 = *(int*)sub_0000000140472AD0(pArg5);
    void* pLocal5 = sub_0000000143D64220(pArg4);
    void* pLocal6 = sub_0000000140381610(pArg3);
    pLocal2(pLocal1, pLocal6, pLocal5, nLocal4, pLocal3);
}
