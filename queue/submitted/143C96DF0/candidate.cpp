// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143C96DF0)(void*, int, void*, void*);

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000143C77E40(void*);   // 0x0000000143C77E40
void* sub_0000000143C96C40(void*);   // 0x0000000143C96C40

// 0x0000000143C96DF0
void sub_0000000143C96DF0(Fn_143C96DF0 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = *(void**)sub_0000000143C96C40(pArg2);
    Fn_143C96DF0 pLocal2 = pArg1;
    void* pLocal3 = sub_00000001403BE2C0(pArg5);
    void* pLocal4 = sub_0000000143C77E40(pArg4);
    int nLocal5 = *(int*)sub_0000000140472AD0(pArg3);
    pLocal2(pLocal1, nLocal5, pLocal4, pLocal3);
}
