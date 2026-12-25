// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068EFE0;
struct Object_14068EFE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

int sub_000000014068E130(void*);   // 0x000000014068E130

// 0x000000014068EFE0
void sub_000000014068EFE0(void* pArg1, Object_14068EFE0* pArg2)
{
    int nLocal1 = sub_000000014068E130(pArg1);
    if (pArg2->n04 != pArg2->n08)
    {
        if (pArg2->n04 > nLocal1)
            pArg2->n04 = nLocal1;
        if (pArg2->n08 > nLocal1)
            pArg2->n08 = nLocal1;
        if (pArg2->n04 == pArg2->n08)
            pArg2->n00 = pArg2->n04;
    }
    if (pArg2->n00 > nLocal1)
        pArg2->n00 = nLocal1;
}
