// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014066F290(void*);   // 0x000000014066F290
void* sub_0000000140671AA0(void*);   // 0x0000000140671AA0
void* sub_0000000140671B60(void*);   // 0x0000000140671B60
void sub_0000000140672110(void*, void*, void*, void*, void*);   // 0x0000000140672110
void sub_0000000140672740(void*, void*, void*, void*);   // 0x0000000140672740

// 0x000000014067B8A0
void sub_000000014067B8A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140671B60(&pArg5);
    void* pLocal2 = sub_0000000140671B60(&pArg4);
    void* pLocal3 = sub_0000000140671AA0(pArg3);
    void* pLocal4 = sub_000000014066F290(pArg2);
    void* pLocal5 = (void*)sub_0000000140672740;
    sub_0000000140672110(&pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
}
