// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143254A10;
struct Object_143254A10_1;
struct Object_143254A10_1
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    Object_143254A10* p08;                  // 0x08
    char _unk0x10[0x8];
    Object_143254A10** p18;                 // 0x18
};
struct Object_143254A10
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_143254A10* p18;                  // 0x18
    char _unk0x20[0x8];
};

int sub_0000000143254870(void*, void*);   // 0x0000000143254870

// 0x0000000143254A10
void sub_0000000143254A10(Object_143254A10_1* pArg1, unsigned int nArg2)
{
    Object_143254A10* pLocal1 = &pArg1->p08[(unsigned long long)nArg2];
    if (nArg2 >= pArg1->n00)
    {
        do
        {
        } while (0);
        return;
    }
    if (pLocal1->n10 & 4)
        return;
    pLocal1->n10 |= 4;
    Object_143254A10** pLocal2 = pArg1->p18;
    unsigned int nLocal3 = pArg1->n04;
    pLocal1->p18 = nullptr;
    for (; nLocal3 > 0; --nLocal3, ++pLocal2)
    {
        Object_143254A10* pLocal4 = pLocal2[0];
        if (sub_0000000143254870(pLocal1, pLocal4))
        {
            pLocal1->p18 = pLocal4;
            break;
        }
    }
    if (pArg1->n04 < pArg1->n00)
    {
        pArg1->p18[(unsigned long long)pArg1->n04] = pLocal1;
        ++pArg1->n04;
        return;
    }
    do
    {
    } while (0);
}
