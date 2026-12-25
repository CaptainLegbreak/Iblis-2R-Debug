// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14145B2A0;
struct Object_14145B2A0
{
    char _unk0x00[0x130];
};

void* sub_000000014145B190(void*, void*, void*, void*);   // 0x000000014145B190

// 0x000000014145B2A0
void* sub_000000014145B2A0(Object_14145B2A0* pArg1, Object_14145B2A0* pArg2, void* pArg3)
{
    Object_14145B2A0* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_000000014145B190(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], pArg3);
    void* pLocal4 = sub_000000014145B190((void*)((long long)pLocal1 - nLocal2 * 304), pLocal1, &pLocal1[nLocal2], pArg3);
    void* pLocal5 = sub_000000014145B190((void*)((long long)pArg2 - (nLocal2 << 1) * 304), (void*)((long long)pArg2 - nLocal2 * 304), pArg2, pArg3);
    return sub_000000014145B190(pLocal3, pLocal4, pLocal5, pArg3);
}
