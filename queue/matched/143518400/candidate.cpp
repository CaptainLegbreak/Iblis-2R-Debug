// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143518400;
struct Object_143518400
{
    char _unk0x00[0x18];
};

void* sub_00000001435182F0(void*, void*, void*, unsigned char);   // 0x00000001435182F0

// 0x0000000143518400
void* sub_0000000143518400(Object_143518400* pArg1, Object_143518400* pArg2, unsigned char nArg3)
{
    Object_143518400* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_00000001435182F0(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], nArg3);
    void* pLocal4 = sub_00000001435182F0((void*)((long long)pLocal1 - nLocal2 * 24), pLocal1, &pLocal1[nLocal2], nArg3);
    void* pLocal5 = sub_00000001435182F0((void*)((long long)pArg2 - (nLocal2 << 1) * 24), (void*)((long long)pArg2 - nLocal2 * 24), pArg2, nArg3);
    return sub_00000001435182F0(pLocal3, pLocal4, pLocal5, nArg3);
}
