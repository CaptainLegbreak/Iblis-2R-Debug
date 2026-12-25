// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014052E050(void*);   // 0x000000014052E050
void* sub_000000014052E060(void*);   // 0x000000014052E060
void* sub_000000014052EAB0(void*, void*, void*, void*);   // 0x000000014052EAB0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014052DB20
void* sub_000000014052DB20(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014052E040(pArg4);
    void* pLocal2 = sub_000000014052E060(pArg3);
    void* pLocal3 = sub_000000014052E050(pArg2);
    sub_000000014052EAB0(pArg1, pLocal3, pLocal2, pLocal1);
    return pArg1;
}
