// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C01150;
struct Object_140C01150
{
    char _unk0x00[0x10];
};

void* sub_0000000140C01040(void*, void*, void*, unsigned char);   // 0x0000000140C01040

// 0x0000000140C01150
void* sub_0000000140C01150(Object_140C01150* pArg1, Object_140C01150* pArg2, unsigned char nArg3)
{
    Object_140C01150* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_0000000140C01040(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], nArg3);
    void* pLocal4 = sub_0000000140C01040((void*)((long long)pLocal1 - nLocal2 * 16), pLocal1, &pLocal1[nLocal2], nArg3);
    void* pLocal5 = sub_0000000140C01040((void*)((long long)pArg2 - (nLocal2 << 1) * 16), (void*)((long long)pArg2 - nLocal2 * 16), pArg2, nArg3);
    return sub_0000000140C01040(pLocal3, pLocal4, pLocal5, nArg3);
}
