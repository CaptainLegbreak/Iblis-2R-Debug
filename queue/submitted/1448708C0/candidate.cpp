// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000144870B50(void*, void*, void*, void*, void*);   // 0x0000000144870B50
void* sub_0000000144875AA0(void*);   // 0x0000000144875AA0
void* sub_0000000144875B80(void*);   // 0x0000000144875B80

// 0x00000001448708C0
void* sub_00000001448708C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_0000000144875B80(pArg6);
    void* pLocal2 = sub_0000000144875AA0(pArg5);
    void* pLocal3 = sub_0000000140472AD0(pArg4);
    void* pLocal4 = sub_000000014060AE50(pArg3);
    sub_0000000144870B50(pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    sub_000000014052E040(pArg2);
    return pArg1;
}
