// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143276580;
struct Object_143276580
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000143276580
void sub_0000000143276580(Object_143276580* pArg1)
{
    pArg1[4].n00 = pArg1[2].n00;
    int nLocal1 = pArg1[1].n00;
    int nLocal2 = (pArg1[2].n00 + nLocal1) / 2;
    pArg1[3].n00 = nLocal2;
    int nLocal3 = nLocal2;
    int nLocal4 = (pArg1[0].n00 + nLocal1) / 2;
    pArg1[1].n00 = nLocal4;
    nLocal1 = nLocal4;
    pArg1[2].n00 = (nLocal3 + nLocal1) / 2;
    pArg1[4].n04 = pArg1[2].n04;
    nLocal1 = pArg1[1].n04;
    int nLocal5 = (pArg1[2].n04 + nLocal1) / 2;
    pArg1[3].n04 = nLocal5;
    nLocal3 = nLocal5;
    int nLocal6 = (pArg1[0].n04 + nLocal1) / 2;
    pArg1[1].n04 = nLocal6;
    nLocal1 = nLocal6;
    pArg1[2].n04 = (nLocal3 + nLocal1) / 2;
}
