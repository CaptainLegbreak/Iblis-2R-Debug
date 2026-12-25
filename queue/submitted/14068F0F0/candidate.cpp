// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068F0F0;
struct Object_14068F0F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x3];
    unsigned char n0F;                      // 0x0F
};

void sub_000000014068EFE0(void*, void*);   // 0x000000014068EFE0
void sub_000000014068F090(void*, void*, int, int);   // 0x000000014068F090

// 0x000000014068F0F0
void sub_000000014068F0F0(void* pArg1, Object_14068F0F0* pArg2)
{
    sub_000000014068EFE0(pArg1, pArg2);
    if (pArg2->n04 != pArg2->n08)
    {
        if (pArg2->n04 < pArg2->n08)
        {
            sub_000000014068F090(pArg1, pArg2, pArg2->n04, pArg2->n08 - pArg2->n04);
            pArg2->n00 = pArg2->n04;
            pArg2->n08 = pArg2->n00;
        }
        else
        {
            sub_000000014068F090(pArg1, pArg2, pArg2->n08, pArg2->n04 - pArg2->n08);
            pArg2->n00 = pArg2->n08;
            pArg2->n04 = pArg2->n00;
        }
        pArg2->n0F = 0;
    }
}
