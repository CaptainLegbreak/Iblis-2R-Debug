// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376B310;
struct Object_14376B310
{
    char _unk0x00[0x8];
    unsigned short* p08;                    // 0x08
    unsigned short* p10;                    // 0x10
    unsigned long long n18;                 // 0x18
    long long n20;                          // 0x20
};

// 0x000000014376B310
void sub_000000014376B310(Object_14376B310* pArg1, unsigned short nArg2, long long nArg3)
{
    pArg1->n20 += nArg3;
    if (pArg1->p08)
    {
        while (nArg3-- != 0 && pArg1->p10 - pArg1->p08 < pArg1->n18)
        {
            *pArg1->p10 = nArg2;
            ++pArg1->p10;
        }
    }
}
