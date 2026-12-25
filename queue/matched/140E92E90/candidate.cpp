// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014055BBC0(void*);   // 0x000000014055BBC0
void* sub_0000000140CBA770(void*);   // 0x0000000140CBA770
void* sub_0000000140E92B80(void*, void*, void*, void*, void*, void*);   // 0x0000000140E92B80
void* sub_0000000140E93850(void*);   // 0x0000000140E93850
void* sub_0000000140E93870(void*);   // 0x0000000140E93870
void* sub_0000000140E93880(void*);   // 0x0000000140E93880

// 0x0000000140E92E90
void* sub_0000000140E92E90(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = sub_0000000140E93880(pArg7);
    void* pLocal2 = sub_0000000140E93870(pArg6);
    void* pLocal3 = sub_000000014055BBC0(pArg5);
    void* pLocal4 = sub_0000000140CBA770(pArg4);
    void* pLocal5 = sub_0000000140E93850(pArg3);
    sub_0000000140E92B80(pArg1, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    sub_000000014052E040(pArg2);
    return pArg1;
}
