// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14162A300;
struct Object_14162A300
{
    char _unk0x00[0x8];
};

void sub_00000001416296C0(void*, void*);   // 0x00000001416296C0
void* sub_000000014162A010(void*, void*);   // 0x000000014162A010
bool sub_000000014162BFD0(void*, void*, void*);   // 0x000000014162BFD0

// 0x000000014162A300
void* sub_000000014162A300(Object_14162A300* pArg1, Object_14162A300* pArg2, void** pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_14162A300* pLocal1 = pArg1;
        sub_00000001416296C0(&pLocal1, (void*)((long long)sub_000000014162A010(pArg1, pArg2) / 2));
        if (!sub_000000014162BFD0(&nArg4, *pArg3, pLocal1))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}
