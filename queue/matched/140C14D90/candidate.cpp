// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C14D90;
struct Object_140C14D90
{
    char _unk0x00[0x10];
};

void sub_0000000140C14970(void*, void*);   // 0x0000000140C14970
void* sub_0000000140C14A80(void*, void*);   // 0x0000000140C14A80
bool sub_0000000140C153B0(void*, int, void*);   // 0x0000000140C153B0

// 0x0000000140C14D90
void* sub_0000000140C14D90(Object_140C14D90* pArg1, Object_140C14D90* pArg2, int* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_140C14D90* pLocal1 = pArg1;
        sub_0000000140C14970(&pLocal1, (void*)((long long)sub_0000000140C14A80(pArg1, pArg2) / 2));
        if (!sub_0000000140C153B0(&nArg4, *pArg3, pLocal1))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}
