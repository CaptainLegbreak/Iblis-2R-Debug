// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143D3A8D0)(void*, void*, void*);

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000143D3A410(void*);   // 0x0000000143D3A410
void* sub_0000000143D3A4F0(void*);   // 0x0000000143D3A4F0

// 0x0000000143D3A8D0
void sub_0000000143D3A8D0(Fn_143D3A8D0 pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = *(void**)sub_0000000143D3A410(pArg2);
    Fn_143D3A8D0 pLocal2 = pArg1;
    void* pLocal3 = *(void**)sub_0000000140600B90(pArg4);
    void* pLocal4 = sub_0000000143D3A4F0(pArg3);
    pLocal2(pLocal1, pLocal4, pLocal3);
}
