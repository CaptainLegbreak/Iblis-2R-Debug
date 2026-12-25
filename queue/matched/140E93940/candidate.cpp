// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140E93940)(void*, void*, void*, void*, void*, void*);

void* sub_000000014055BBC0(void*);   // 0x000000014055BBC0
void* sub_0000000140CBA770(void*);   // 0x0000000140CBA770
void* sub_0000000140E93850(void*);   // 0x0000000140E93850
void* sub_0000000140E93860(void*);   // 0x0000000140E93860
void* sub_0000000140E93870(void*);   // 0x0000000140E93870

// 0x0000000140E93940
void sub_0000000140E93940(Fn_140E93940* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Fn_140E93940 pLocal1 = *pArg1;
    void* pLocal2 = *(void**)sub_0000000140E93860(pArg7);
    void* pLocal3 = *(void**)sub_0000000140E93870(pArg6);
    void* pLocal4 = *(void**)sub_000000014055BBC0(pArg5);
    void* pLocal5 = *(void**)sub_0000000140CBA770(pArg4);
    void* pLocal6 = *(void**)sub_0000000140E93850(pArg3);
    void* pLocal7 = *(void**)sub_000000014055BBC0(pArg2);
    pLocal1(pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
}
