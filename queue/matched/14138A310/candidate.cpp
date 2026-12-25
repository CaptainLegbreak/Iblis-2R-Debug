// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140671AA0(void*);   // 0x0000000140671AA0
void* sub_0000000140671BE0(void*);   // 0x0000000140671BE0
void sub_000000014125C230(void*, void*, void*, void*);   // 0x000000014125C230
void sub_0000000141263990(void*, void*, int);   // 0x0000000141263990

// 0x000000014138A310
void sub_000000014138A310(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = pArg2;
    void* pLocal2 = sub_0000000140671BE0(&nArg4);
    void* pLocal3 = sub_0000000140671AA0(pArg3);
    void* pLocal4 = (void*)sub_0000000141263990;
    sub_000000014125C230(&pLocal4, pLocal1, pLocal3, pLocal2);
}
