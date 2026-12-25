// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001458791C0(void*);   // 0x00000001458791C0
void* sub_00000001458791D0(void*);   // 0x00000001458791D0
void* sub_0000000145879430(void*, void*, void*, void*);   // 0x0000000145879430

// 0x0000000145878810
void* sub_0000000145878810(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_00000001458791D0(pArg3);
    void* pLocal1 = pArg1;
    void* pLocal2 = *(void**)sub_00000001458791C0(pArg6);
    void* pLocal3 = *(void**)sub_00000001458791C0(pArg5);
    void* pLocal4 = *(void**)sub_00000001458791C0(pArg4);
    sub_0000000145879430(pLocal1, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
