// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143469EC0(void*, int, void*, void*);   // 0x0000000143469EC0
void* sub_000000014346F1B0(void*, int, void*, void*, char, void*);   // 0x000000014346F1B0

// 0x000000014346A100
void* sub_000000014346A100(void* pArg1, int nArg2, void* pArg3, void* pArg4, unsigned char nArg5, void* pArg6)
{
    int nLocal1;
    void* pLocal2 = sub_0000000143469EC0(pArg1, nArg2, &nLocal1, pArg6);
    return sub_000000014346F1B0(pLocal2, nLocal1, pArg3, pArg4, nArg5, pArg6);
}
