// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354F210;

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435329A0(void*, void*, void*, void*, int);   // 0x00000001435329A0
void* sub_000000014354F210(Object_14354F210*, void*, void*, void*, void*);   // 0x000000014354F210

// 0x000000014352EA00
void* sub_000000014352EA00(void* pArg1, void* pArg2, int nArg3, void** pArg4, void** pArg5, void** pArg6, void** pArg7)
{
    void* pLocal1 = sub_00000001435329A0(pArg1, (void*)40, (void*)8, pArg2, nArg3);
    void* pLocal2 = sub_0000000140335550((void*)40, pLocal1);
    return sub_000000014354F210((Object_14354F210*)pLocal2, *pArg4, *pArg5, *pArg6, *pArg7);
}
