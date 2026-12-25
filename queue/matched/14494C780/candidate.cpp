// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14494C780)(void*, void*, void*, void*, void*, void*, void*);

void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_0000000143D3A4C0(void*);   // 0x0000000143D3A4C0
void* sub_0000000143D95A50(void*);   // 0x0000000143D95A50
void* sub_00000001448358E0(void*);   // 0x00000001448358E0
void* sub_000000014494C0A0(void*);   // 0x000000014494C0A0
void* sub_000000014494C0C0(void*);   // 0x000000014494C0C0

// 0x000000014494C780
void sub_000000014494C780(Fn_14494C780 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    void* pLocal1 = *(void**)sub_000000014494C0A0(pArg2);
    Fn_14494C780 pLocal2 = pArg1;
    void* pLocal3 = sub_00000001448358E0(pArg8);
    void* pLocal4 = sub_000000014494C0C0(pArg7);
    void* pLocal5 = sub_0000000140381610(pArg6);
    void* pLocal6 = sub_0000000143D3A4C0(pArg5);
    void* pLocal7 = sub_0000000143D95A50(pArg4);
    void* pLocal8 = sub_0000000140381610(pArg3);
    pLocal2(pLocal1, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
}
