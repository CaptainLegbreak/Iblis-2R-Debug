// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x4];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    char _unk0x90[0xAA];
    unsigned char n13A;                     // 0x13A
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int sub_0000000140A40E20(unsigned char, int, int);   // 0x0000000140A40E20
int sub_0000000140A425A0(unsigned char, int);   // 0x0000000140A425A0

// 0x0000000140A41790
int sub_0000000140A41790(unsigned char nArg1, int nArg2)
{
    D2ItemsTxt* pLocal1 = DATATBLS_GetItemsTxtRecord(nArg1, nArg2);
    if (!sub_0000000140A40E20(nArg1, nArg2, 50) && !sub_0000000140A40E20(nArg1, nArg2, 45))
        return 0;
    if (pLocal1->n88 != pLocal1->n80 && pLocal1->n8C != pLocal1->n80)
        return 0;
    if (sub_0000000140A425A0(nArg1, nArg2) == 38)
        return 0;
    if (pLocal1->n13A)
        return 0;
    return 1;
}
