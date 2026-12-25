// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14356AD90;
struct Object_14356AD90_1;
struct Object_14356AD90_1
{
    char _unk0x00[0x24];
};
struct Object_14356AD90
{
    char _unk0x00[0x8];
    Object_14356AD90_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
};

void sub_000000014356A930(void*, int);   // 0x000000014356A930
void sub_000000014356A960(void*, int);   // 0x000000014356A960
void sub_000000014356AE60(void*, unsigned int);   // 0x000000014356AE60

// 0x000000014356AD90
void sub_000000014356AD90(Object_14356AD90* pArg1, unsigned int nArg2, unsigned char nArg3)
{
    if (nArg2 < pArg1->n10)
        sub_000000014356A960(&pArg1->p08[(unsigned long long)nArg2], pArg1->n10 - nArg2);
    else
    {
        if (nArg2 > pArg1->n14)
            sub_000000014356AE60(pArg1, nArg2);
        sub_000000014356A930(&pArg1->p08[(unsigned long long)pArg1->n10], nArg2 - pArg1->n10);
    }
    pArg1->n10 = nArg2;
}
