// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FC1A50;
struct Object_143FC1A50
{
    char _unk0x00[0x144];
};

void* sub_0000000143FC1940(void*, void*, void*, unsigned char);   // 0x0000000143FC1940

// 0x0000000143FC1A50
void* sub_0000000143FC1A50(Object_143FC1A50* pArg1, Object_143FC1A50* pArg2, unsigned char nArg3)
{
    Object_143FC1A50* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_0000000143FC1940(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], nArg3);
    void* pLocal4 = sub_0000000143FC1940((void*)((long long)pLocal1 - nLocal2 * 324), pLocal1, &pLocal1[nLocal2], nArg3);
    void* pLocal5 = sub_0000000143FC1940((void*)((long long)pArg2 - (nLocal2 << 1) * 324), (void*)((long long)pArg2 - nLocal2 * 324), pArg2, nArg3);
    return sub_0000000143FC1940(pLocal3, pLocal4, pLocal5, nArg3);
}
