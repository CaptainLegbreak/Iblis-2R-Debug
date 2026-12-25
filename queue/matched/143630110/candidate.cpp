// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143630110;
struct Object_143630110
{
    char _unk0x00[0xC];
};

void* sub_000000014362FC80(void*, void*, void*, unsigned char);   // 0x000000014362FC80

// 0x0000000143630110
void* sub_0000000143630110(Object_143630110* pArg1, Object_143630110* pArg2, unsigned char nArg3)
{
    Object_143630110* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_000000014362FC80(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], nArg3);
    void* pLocal4 = sub_000000014362FC80((void*)((long long)pLocal1 - nLocal2 * 12), pLocal1, &pLocal1[nLocal2], nArg3);
    void* pLocal5 = sub_000000014362FC80((void*)((long long)pArg2 - (nLocal2 << 1) * 12), (void*)((long long)pArg2 - nLocal2 * 12), pArg2, nArg3);
    return sub_000000014362FC80(pLocal3, pLocal4, pLocal5, nArg3);
}
