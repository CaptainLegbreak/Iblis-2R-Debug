// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001437189C0(void*, void*);   // 0x00000001437189C0
void* sub_0000000143719640(void*, void*);   // 0x0000000143719640
void* sub_0000000143719700(void*, void*, void*);   // 0x0000000143719700

// 0x0000000143717620
void* sub_0000000143717620(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_00000001437189C0(pArg2, (void*)8);
    void* pLocal3 = sub_0000000143719640(pLocal1, pLocal2);
    return sub_0000000143719700(pLocal1, pLocal3, pLocal2);
}
