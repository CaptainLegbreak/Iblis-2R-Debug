// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143965FB0;
struct Object_143965FB0_1;
struct Object_143965FB0_1
{
    char _unk0x00[0x38];
};
struct Object_143965FB0
{
    char _unk0x00[0x38];
};

void* sub_0000000143966420(void*, void*, void*, unsigned char);   // 0x0000000143966420

// 0x0000000143965FB0
void* sub_0000000143965FB0(Object_143965FB0* pArg1, Object_143965FB0_1* pArg2, Object_143965FB0* pArg3, unsigned char nArg4)
{
    long long nLocal1 = pArg3 - pArg1;
    if (nLocal1 > 40)
    {
        long long nLocal2 = nLocal1 + 1 >> 3;
        long long nLocal3 = nLocal2 << 1;
        sub_0000000143966420(pArg1, &pArg1[nLocal2], &pArg1[nLocal3], nArg4);
        sub_0000000143966420((void*)((long long)pArg2 - nLocal2 * 56), pArg2, &pArg2[nLocal2], nArg4);
        sub_0000000143966420((void*)((long long)pArg3 - nLocal3 * 56), (void*)((long long)pArg3 - nLocal2 * 56), pArg3, nArg4);
        return sub_0000000143966420(&pArg1[nLocal2], pArg2, (void*)((long long)pArg3 - nLocal2 * 56), nArg4);
    }
    return sub_0000000143966420(pArg1, pArg2, pArg3, nArg4);
}
