// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14091D680;
struct Object_14091D680
{
    char _unk0x00[0x8];
};

void sub_000000014091D260(void*, void*);   // 0x000000014091D260
void* sub_000000014091D2F0(void*, void*);   // 0x000000014091D2F0
bool sub_000000014091F310(void*, void*, int);   // 0x000000014091F310

// 0x000000014091D680
void* sub_000000014091D680(Object_14091D680* pArg1, Object_14091D680* pArg2, int* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_14091D680* pLocal1 = pArg1;
        sub_000000014091D260(&pLocal1, (void*)((long long)sub_000000014091D2F0(pArg1, pArg2) / 2));
        if (sub_000000014091F310(&nArg4, pLocal1, *pArg3))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}
