// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14087F3B0;
struct Object_14087F3B0
{
    char _unk0x00[0x40];
};

void* sub_000000014087F2A0(void*, void*, void*, unsigned char);   // 0x000000014087F2A0

// 0x000000014087F3B0
void* sub_000000014087F3B0(Object_14087F3B0* pArg1, Object_14087F3B0* pArg2, unsigned char nArg3)
{
    Object_14087F3B0* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_000000014087F2A0(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], nArg3);
    void* pLocal4 = sub_000000014087F2A0((void*)((long long)pLocal1 - nLocal2 * 64), pLocal1, &pLocal1[nLocal2], nArg3);
    void* pLocal5 = sub_000000014087F2A0((void*)((long long)pArg2 - (nLocal2 << 1) * 64), (void*)((long long)pArg2 - nLocal2 * 64), pArg2, nArg3);
    return sub_000000014087F2A0(pLocal3, pLocal4, pLocal5, nArg3);
}
