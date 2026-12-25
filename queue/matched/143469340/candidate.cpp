// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001434692A0(void*, void*, void*);   // 0x00000001434692A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014346F1B0(void*, int, void*, void*, char, void*);   // 0x000000014346F1B0

// 0x0000000143469340
void* sub_0000000143469340(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5)
{
    int nLocal1;
    void* pLocal2 = sub_00000001434692A0(pArg1, &nLocal1, pArg5);
    return sub_000000014346F1B0(pLocal2, nLocal1, pArg2, pArg3, nArg4, pArg5);
}
