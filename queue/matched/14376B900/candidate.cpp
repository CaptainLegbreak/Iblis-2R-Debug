// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376B900;
struct Object_14376B900
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
    int* p10;                               // 0x10
    unsigned long long n18;                 // 0x18
};

// 0x000000014376B900
void sub_000000014376B900(Object_14376B900* pArg1, int* pArg2, long long nArg3)
{
    while (nArg3-- != 0 && pArg1->p10 - pArg1->p08 < pArg1->n18)
    {
        int nLocal1 = *pArg2;
        ++pArg2;
        *pArg1->p10 = nLocal1;
        ++pArg1->p10;
    }
}
