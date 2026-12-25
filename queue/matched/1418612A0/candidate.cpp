// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418612A0;
struct Object_1418612A0_1;
struct Object_1418612A0_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1418612A0
{
    void* p00;                              // 0x00
    int* p08;                               // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};

void* sub_0000000141861170(void*, int);   // 0x0000000141861170

// 0x00000001418612A0
void* sub_00000001418612A0(Object_1418612A0* pArg1)
{
    if (pArg1->n20 != -1)
    {
        void* pLocal1 = pArg1->p00;
        pArg1->n20 = ((Object_1418612A0_1*)sub_0000000141861170(pLocal1, pArg1->n20))->n0C;
        if (pArg1->n20 != -1)
        {
            void* pLocal2 = pArg1->p00;
            return sub_0000000141861170(pLocal2, pArg1->n20);
        }
    }
    ++pArg1->n1C;
    while (pArg1->n1C < pArg1->n18 && pArg1->p08[pArg1->n1C] == -1)
    {
        ++pArg1->n1C;
    }
    if (pArg1->n1C == pArg1->n18)
        return nullptr;
    pArg1->n20 = pArg1->p08[pArg1->n1C];
    void* pLocal3 = pArg1->p00;
    return sub_0000000141861170(pLocal3, pArg1->n20);
}
