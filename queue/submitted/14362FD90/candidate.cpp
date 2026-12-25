// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14362FD90;
struct Object_14362FD90
{
    char _unk0x00[0x48];
};

void* sub_000000014362FA60(void*, void*, void*, unsigned char);   // 0x000000014362FA60

// 0x000000014362FD90
void* sub_000000014362FD90(Object_14362FD90* pArg1, Object_14362FD90* pArg2, unsigned char nArg3)
{
    Object_14362FD90* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_000000014362FA60(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], nArg3);
    void* pLocal4 = sub_000000014362FA60((void*)((long long)pLocal1 - nLocal2 * 72), pLocal1, &pLocal1[nLocal2], nArg3);
    void* pLocal5 = sub_000000014362FA60((void*)((long long)pArg2 - (nLocal2 << 1) * 72), (void*)((long long)pArg2 - nLocal2 * 72), pArg2, nArg3);
    return sub_000000014362FA60(pLocal3, pLocal4, pLocal5, nArg3);
}
