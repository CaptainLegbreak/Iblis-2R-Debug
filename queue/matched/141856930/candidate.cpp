// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141856930;
struct Object_141856930_1;
struct Object_141856930_1
{
    char _unk0x00[0x40];
};
struct Object_141856930
{
    char _unk0x00[0x40];
};

void sub_0000000141856E00(void*, void*, void*, void*);   // 0x0000000141856E00

// 0x0000000141856930
void sub_0000000141856930(Object_141856930* pArg1, Object_141856930_1* pArg2, Object_141856930* pArg3, void* pArg4)
{
    long long nLocal1 = pArg3 - pArg1;
    if (nLocal1 > 40)
    {
        long long nLocal2 = nLocal1 + 1 >> 3;
        long long nLocal3 = nLocal2 << 1;
        sub_0000000141856E00(pArg1, &pArg1[nLocal2], &pArg1[nLocal3], pArg4);
        sub_0000000141856E00((void*)((long long)pArg2 - nLocal2 * 64), pArg2, &pArg2[nLocal2], pArg4);
        sub_0000000141856E00((void*)((long long)pArg3 - nLocal3 * 64), (void*)((long long)pArg3 - nLocal2 * 64), pArg3, pArg4);
        sub_0000000141856E00(&pArg1[nLocal2], pArg2, (void*)((long long)pArg3 - nLocal2 * 64), pArg4);
        return;
    }
    sub_0000000141856E00(pArg1, pArg2, pArg3, pArg4);
}
