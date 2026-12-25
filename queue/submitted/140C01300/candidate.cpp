// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C01300;
struct Object_140C01300
{
    char _unk0x00[0x10];
};

bool sub_0000000140C003E0(void*, void*, void*);   // 0x0000000140C003E0
void* sub_0000000140C01B50(void*);   // 0x0000000140C01B50

// 0x0000000140C01300
void sub_0000000140C01300(Object_140C01300* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000140C003E0(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        pArg1[nArg3] = *(Object_140C01300*)sub_0000000140C01B50(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(Object_140C01300*)sub_0000000140C01B50(pArg4);
}
