// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C02100;
struct Object_140C02100
{
    char _unk0x00[0x10];
};

bool sub_0000000140C003E0(void*, void*, void*);   // 0x0000000140C003E0
void* sub_0000000140C01EC0(void*);   // 0x0000000140C01EC0

// 0x0000000140C02100
void sub_0000000140C02100(Object_140C02100* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    long long nLocal1 = (nArg2 - 1) / 2;
    while (nArg2 > nArg3 && sub_0000000140C003E0(&pArg5, &pArg1[nLocal1], pArg4))
    {
        pArg1[nArg2] = *(Object_140C02100*)sub_0000000140C01EC0(&pArg1[nLocal1]);
        nArg2 = nLocal1;
        nLocal1 = (nArg2 - 1) / 2;
    }
    pArg1[nArg2] = *(Object_140C02100*)sub_0000000140C01EC0(pArg4);
}
