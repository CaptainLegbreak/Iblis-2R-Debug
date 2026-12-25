// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436B3BB0;
struct Object_1436B3BB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

// 0x00000001436B3BB0
bool sub_00000001436B3BB0(Object_1436B3BB0* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n08 & pArg1->n00 & nArg2;
    bool bLocal2 = true;
    if (nLocal1 & 4)
        pArg1->n04 = 4;
    else if (nLocal1 & 0x40)
        pArg1->n04 = 64;
    else if (nLocal1 & 2)
        pArg1->n04 = 2;
    else if (nLocal1 & 8)
        pArg1->n04 = 8;
    else if (nLocal1 & 0x20)
        pArg1->n04 = 32;
    else if (nLocal1 & 1)
        pArg1->n04 = 1;
    else if (nLocal1 & 0x80)
        pArg1->n04 = 128;
    else
    {
        pArg1->n04 = 0x40000000;
        bLocal2 = false;
    }
    pArg1->n08 = 0;
    return bLocal2;
}
