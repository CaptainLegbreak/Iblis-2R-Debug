// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020

// 0x00000001406A6E10
unsigned char sub_00000001406A6E10(unsigned char nArg1, int nArg2, int nArg3)
{
    D2ItemsTxt* pLocal1 = DATATBLS_GetItemsTxtRecord(nArg1, nArg3);
    if (pLocal1->n84 != 0 && nArg2 == pLocal1->n84 || pLocal1->n84 == 0 && nArg2 == pLocal1->n80)
        return 0;
    else if (nArg2 == pLocal1->n88)
        return 1;
    else if (nArg2 == pLocal1->n8C)
        return 2;
    else
        return 3;
}
