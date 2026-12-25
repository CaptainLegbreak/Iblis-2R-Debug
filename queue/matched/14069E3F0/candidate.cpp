// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014040D670(void*, void*, void*);   // 0x000000014040D670
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014069E460(void*, void*);   // 0x000000014069E460
void* sub_00000001415B0EA0(void*, void*);   // 0x00000001415B0EA0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014069E3F0
void* sub_000000014069E3F0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2 = *(void**)sub_00000001415B0EA0(pArg1, &pLocal1);
    void* pLocal3;
    void* pLocal4 = *(void**)sub_000000014069E460(pArg1, &pLocal3);
    sub_000000014040D670(pArg2, pLocal2, pLocal4);
    return pArg2;
}
