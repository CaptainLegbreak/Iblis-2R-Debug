// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143276BC0;
struct Object_143276BC0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000143276BC0
void sub_0000000143276BC0(Object_143276BC0* pArg1)
{
    pArg1[6].n00 = pArg1[3].n00;
    int nLocal1 = pArg1[1].n00;
    int nLocal2 = pArg1[2].n00;
    int nLocal3 = (pArg1[0].n00 + nLocal1) / 2;
    pArg1[1].n00 = nLocal3;
    int nLocal4 = (pArg1[3].n00 + nLocal2) / 2;
    pArg1[5].n00 = nLocal4;
    nLocal1 = (nLocal1 + nLocal2) / 2;
    nLocal3 = (nLocal3 + nLocal1) / 2;
    pArg1[2].n00 = nLocal3;
    nLocal4 = (nLocal4 + nLocal1) / 2;
    pArg1[4].n00 = nLocal4;
    pArg1[3].n00 = (nLocal3 + nLocal4) / 2;
    pArg1[6].n04 = pArg1[3].n04;
    nLocal1 = pArg1[1].n04;
    nLocal2 = pArg1[2].n04;
    nLocal3 = (pArg1[0].n04 + nLocal1) / 2;
    pArg1[1].n04 = nLocal3;
    nLocal4 = (pArg1[3].n04 + nLocal2) / 2;
    pArg1[5].n04 = nLocal4;
    nLocal1 = (nLocal1 + nLocal2) / 2;
    nLocal3 = (nLocal3 + nLocal1) / 2;
    pArg1[2].n04 = nLocal3;
    nLocal4 = (nLocal4 + nLocal1) / 2;
    pArg1[4].n04 = nLocal4;
    pArg1[3].n04 = (nLocal3 + nLocal4) / 2;
}
