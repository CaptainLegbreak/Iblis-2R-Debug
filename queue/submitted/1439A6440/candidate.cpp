// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439A6440;
struct Object_1439A6440_1;
struct Object_1439A6440_1
{
    char _unk0x00[0x18];
};
struct Object_1439A6440
{
    char _unk0x00[0x18];
};

void sub_00000001439A6900(void*, void*, void*, unsigned char);   // 0x00000001439A6900

// 0x00000001439A6440
void sub_00000001439A6440(Object_1439A6440* pArg1, Object_1439A6440_1* pArg2, Object_1439A6440* pArg3, unsigned char nArg4)
{
    long long nLocal1 = pArg3 - pArg1;
    if (nLocal1 > 40)
    {
        long long nLocal2 = nLocal1 + 1 >> 3;
        long long nLocal3 = nLocal2 << 1;
        sub_00000001439A6900(pArg1, &pArg1[nLocal2], &pArg1[nLocal3], nArg4);
        sub_00000001439A6900((void*)((long long)pArg2 - nLocal2 * 24), pArg2, &pArg2[nLocal2], nArg4);
        sub_00000001439A6900((void*)((long long)pArg3 - nLocal3 * 24), (void*)((long long)pArg3 - nLocal2 * 24), pArg3, nArg4);
        sub_00000001439A6900(&pArg1[nLocal2], pArg2, (void*)((long long)pArg3 - nLocal2 * 24), nArg4);
        return;
    }
    sub_00000001439A6900(pArg1, pArg2, pArg3, nArg4);
}
