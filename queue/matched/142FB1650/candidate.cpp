// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FB1650;
struct Object_142FB1650
{
    char _unk0x00[0x78];
};

void* sub_0000000142FB1430(void*, void*, void*, unsigned char);   // 0x0000000142FB1430

// 0x0000000142FB1650
void* sub_0000000142FB1650(Object_142FB1650* pArg1, Object_142FB1650* pArg2, unsigned char nArg3)
{
    Object_142FB1650* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_0000000142FB1430(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], nArg3);
    void* pLocal4 = sub_0000000142FB1430((void*)((long long)pLocal1 - nLocal2 * 120), pLocal1, &pLocal1[nLocal2], nArg3);
    void* pLocal5 = sub_0000000142FB1430((void*)((long long)pArg2 - (nLocal2 << 1) * 120), (void*)((long long)pArg2 - nLocal2 * 120), pArg2, nArg3);
    return sub_0000000142FB1430(pLocal3, pLocal4, pLocal5, nArg3);
}
