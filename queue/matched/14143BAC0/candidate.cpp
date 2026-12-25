// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14143BAC0;
struct Object_14143BAC0
{
    char _unk0x00[0x30];
};

void* sub_000000014143B9B0(void*, void*, void*, void*);   // 0x000000014143B9B0

// 0x000000014143BAC0
void* sub_000000014143BAC0(Object_14143BAC0* pArg1, Object_14143BAC0* pArg2, void* pArg3)
{
    Object_14143BAC0* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_000000014143B9B0(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], pArg3);
    void* pLocal4 = sub_000000014143B9B0((void*)((long long)pLocal1 - nLocal2 * 48), pLocal1, &pLocal1[nLocal2], pArg3);
    void* pLocal5 = sub_000000014143B9B0((void*)((long long)pArg2 - (nLocal2 << 1) * 48), (void*)((long long)pArg2 - nLocal2 * 48), pArg2, pArg3);
    return sub_000000014143B9B0(pLocal3, pLocal4, pLocal5, pArg3);
}
