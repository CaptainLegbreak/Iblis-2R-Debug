// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144870E50;
struct Object_144870E50
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_00000001448708C0(void*, void*, void*, void*, void*, void*);   // 0x00000001448708C0
void* sub_0000000144875AA0(void*);   // 0x0000000144875AA0
void* sub_0000000144875B60(void*);   // 0x0000000144875B60
void* sub_0000000144875B80(void*);   // 0x0000000144875B80

// 0x0000000144870E50
void* sub_0000000144870E50(Object_144870E50* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = sub_0000000144875B80(pArg7);
    void* pLocal2 = sub_0000000144875AA0(pArg6);
    void* pLocal3 = sub_0000000140472AD0(pArg5);
    void* pLocal4 = sub_000000014060AE50(pArg4);
    void* pLocal5 = sub_000000014052E040(pArg3);
    sub_00000001448708C0(pArg1, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->p78 = *(void**)sub_0000000144875B60(pArg2);
    return pArg1;
}
