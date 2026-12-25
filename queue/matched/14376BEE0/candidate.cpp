// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376BEE0;
struct Object_14376BEE0
{
    char _unk0x00[0x8];
    short* p08;                             // 0x08
    short* p10;                             // 0x10
    unsigned long long n18;                 // 0x18
};

// 0x000000014376BEE0
int sub_000000014376BEE0(Object_14376BEE0* pArg1)
{
    unsigned long long nLocal1 = pArg1->p10 - pArg1->p08;
    if (nLocal1 >= pArg1->n18)
    {
        pArg1->p10 = &pArg1->p08[pArg1->n18 - 1];
        nLocal1 = pArg1->n18 - 1;
    }
    *pArg1->p10 = 0;
    return (int)nLocal1;
}
