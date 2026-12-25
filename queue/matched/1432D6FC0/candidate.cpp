// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432D6FC0;
struct Object_1432D6FC0
{
    char _unk0x00[0x1C];
};

void* sub_00000001432D6C60(void*, void*, void*, unsigned char);   // 0x00000001432D6C60

// 0x00000001432D6FC0
void* sub_00000001432D6FC0(Object_1432D6FC0* pArg1, Object_1432D6FC0* pArg2, unsigned char nArg3)
{
    Object_1432D6FC0* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_00000001432D6C60(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], nArg3);
    void* pLocal4 = sub_00000001432D6C60((void*)((long long)pLocal1 - nLocal2 * 28), pLocal1, &pLocal1[nLocal2], nArg3);
    void* pLocal5 = sub_00000001432D6C60((void*)((long long)pArg2 - (nLocal2 << 1) * 28), (void*)((long long)pArg2 - nLocal2 * 28), pArg2, nArg3);
    return sub_00000001432D6C60(pLocal3, pLocal4, pLocal5, nArg3);
}
