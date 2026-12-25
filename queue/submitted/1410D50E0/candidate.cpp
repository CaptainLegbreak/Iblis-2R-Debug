// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410D50E0;
struct Object_1410D50E0
{
    char _unk0x00[0xF0];
};

void* sub_00000001410D4740(void*, void*, void*, unsigned char);   // 0x00000001410D4740

// 0x00000001410D50E0
void* sub_00000001410D50E0(Object_1410D50E0* pArg1, Object_1410D50E0* pArg2, unsigned char nArg3)
{
    Object_1410D50E0* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_00000001410D4740(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], nArg3);
    void* pLocal4 = sub_00000001410D4740((void*)((long long)pLocal1 - nLocal2 * 240), pLocal1, &pLocal1[nLocal2], nArg3);
    void* pLocal5 = sub_00000001410D4740((void*)((long long)pArg2 - (nLocal2 << 1) * 240), (void*)((long long)pArg2 - nLocal2 * 240), pArg2, nArg3);
    return sub_00000001410D4740(pLocal3, pLocal4, pLocal5, nArg3);
}
