// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LootFilterRuleStrc;
struct D2LootFilterRuleStrc
{
    char _unk0x00[0x10];
};

void* sub_0000000143FAE030(void*, void*, void*, void*);   // 0x0000000143FAE030

// 0x0000000143FAE140
void* sub_0000000143FAE140(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, void* pArg3)
{
    D2LootFilterRuleStrc* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_0000000143FAE030(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], pArg3);
    void* pLocal4 = sub_0000000143FAE030((void*)((long long)pLocal1 - nLocal2 * 16), pLocal1, &pLocal1[nLocal2], pArg3);
    void* pLocal5 = sub_0000000143FAE030((void*)((long long)pArg2 - (nLocal2 << 1) * 16), (void*)((long long)pArg2 - nLocal2 * 16), pArg2, pArg3);
    return sub_0000000143FAE030(pLocal3, pLocal4, pLocal5, pArg3);
}
