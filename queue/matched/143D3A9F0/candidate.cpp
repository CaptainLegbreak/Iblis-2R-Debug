// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143D3A9F0)(void*, void*, void*);

void* sub_0000000143D3A410(void*);   // 0x0000000143D3A410
void* sub_0000000143D3A4D0(void*);   // 0x0000000143D3A4D0
void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0

// 0x0000000143D3A9F0
void sub_0000000143D3A9F0(Fn_143D3A9F0 pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = *(void**)sub_0000000143D3A410(pArg2);
    Fn_143D3A9F0 pLocal2 = pArg1;
    void* pLocal3 = sub_0000000143D3A4D0(pArg4);
    void* pLocal4 = sub_0000000143D3A4E0(pArg3);
    pLocal2(pLocal1, pLocal4, pLocal3);
}
