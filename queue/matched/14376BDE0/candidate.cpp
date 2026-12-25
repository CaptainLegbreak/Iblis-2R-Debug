// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376BDE0;
struct Object_14376BDE0
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
    int* p10;                               // 0x10
    unsigned long long n18;                 // 0x18
    unsigned long long n20;                 // 0x20
};

// 0x000000014376BDE0
int sub_000000014376BDE0(Object_14376BDE0* pArg1)
{
    if (pArg1->n18 != 0)
    {
        if (pArg1->n20 >= pArg1->n18)
            pArg1->p10 = &pArg1->p08[pArg1->n18 - 1];
        *pArg1->p10 = 0;
    }
    return (int)pArg1->n20;
}
