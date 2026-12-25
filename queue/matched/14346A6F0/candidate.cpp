// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014346A3E0(void*, void*, void*, void*);   // 0x000000014346A3E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014346F1B0(void*, int, void*, void*, char, void*);   // 0x000000014346F1B0

// 0x000000014346A6F0
void* sub_000000014346A6F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, void* pArg6)
{
    int nLocal1;
    void* pLocal2 = sub_000000014346A3E0(pArg1, pArg2, &nLocal1, pArg6);
    return sub_000000014346F1B0(pLocal2, nLocal1, pArg3, pArg4, nArg5, pArg6);
}
