// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14087F560;
struct Object_14087F560
{
    char _unk0x00[0x40];
};

void* sub_000000014087FBA0(void*);   // 0x000000014087FBA0
void* sub_0000000140880010(void*, void*);   // 0x0000000140880010
unsigned char sub_0000000140880460(void*, void*, void*);   // 0x0000000140880460

// 0x000000014087F560
void* sub_000000014087F560(Object_14087F560* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000140880460(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        sub_0000000140880010(&pArg1[nArg3], sub_000000014087FBA0(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return sub_0000000140880010(&pArg1[nArg3], sub_000000014087FBA0(pArg4));
}
