// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B23E0;
struct Object_1441B23E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    long long n10;                          // 0x10
    int n18;                                // 0x18
};

// 0x00000001441B23E0
void sub_00000001441B23E0(Object_1441B23E0* pArg1, int nArg2)
{
    nArg2 += pArg1->n04;
    if (pArg1->n00 > pArg1->n18 - (nArg2 + 7 >> 3))
    {
    }
    else
    {
        pArg1->n10 = (long long)(nArg2 / 8) + pArg1->n10;
        pArg1->n00 = nArg2 / 8 + pArg1->n00;
        pArg1->n04 = nArg2 & 7;
        return;
    }
    pArg1->n10 = 0;
    pArg1->n00 = pArg1->n18;
    pArg1->n04 = 1;
}
