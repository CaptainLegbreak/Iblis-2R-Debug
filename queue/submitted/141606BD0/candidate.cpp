// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141606BD0;
struct Object_141606BD0
{
    char _unk0x00[0x6A8];
    unsigned int n6A8;                      // 0x6A8
    unsigned int n6AC;                      // 0x6AC
};

int sub_000000014160FCB0(void*);   // 0x000000014160FCB0

// 0x0000000141606BD0
void sub_0000000141606BD0(Object_141606BD0* pArg1, int* pArg2)
{
    *pArg2 = sub_000000014160FCB0(pArg1);
    if (pArg1->n6A8 > pArg1->n6AC)
    {
        unsigned int nLocal1 = pArg1->n6A8;
        pArg1->n6A8 = pArg1->n6AC;
        pArg1->n6AC = nLocal1;
    }
}
