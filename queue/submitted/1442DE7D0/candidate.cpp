// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442DE7D0;
struct Object_1442DE7D0_1;
struct Object_1442DE7D0_1
{
    char _unk0x00[0xF84];
    int nF84;                               // 0xF84
    int nF88;                               // 0xF88
    int nF8C;                               // 0xF8C
    int nF90;                               // 0xF90
};
struct Object_1442DE7D0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

// 0x00000001442DE7D0
void sub_00000001442DE7D0(Object_1442DE7D0* pArg1, Object_1442DE7D0_1* pArg2)
{
    if (pArg1->n02 < pArg2->nF84 - 152)
        pArg1->n02 = (short)(pArg2->nF84 - 128);
    else if (pArg1->n02 > pArg2->nF88 + 144)
        pArg1->n02 = (short)(pArg2->nF88 + 128);
    if (pArg1->n00 < pArg2->nF8C - 152)
    {
        pArg1->n00 = (short)(pArg2->nF8C - 128);
        return;
    }
    if (pArg1->n00 > pArg2->nF90 + 144)
        pArg1->n00 = (short)(pArg2->nF90 + 128);
}
