// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144870F40;
struct Object_144870F40
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_0000000144870980(void*, void*, void*, void*, void*, void*);   // 0x0000000144870980
void* sub_0000000144875AA0(void*);   // 0x0000000144875AA0
void* sub_0000000144875B60(void*);   // 0x0000000144875B60
void* sub_0000000144875B70(void*);   // 0x0000000144875B70

// 0x0000000144870F40
void* sub_0000000144870F40(Object_144870F40* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = sub_0000000144875B70(pArg7);
    void* pLocal2 = sub_0000000144875AA0(pArg6);
    void* pLocal3 = sub_0000000143D3A4E0(pArg5);
    void* pLocal4 = sub_000000014060AE50(pArg4);
    void* pLocal5 = sub_000000014052E040(pArg3);
    sub_0000000144870980(pArg1, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->p90 = *(void**)sub_0000000144875B60(pArg2);
    return pArg1;
}
