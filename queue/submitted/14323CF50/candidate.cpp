// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14323CF50;
struct Object_14323CF50_1;
struct Object_14323CF50_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14323CF50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x000000014323CF50
int sub_000000014323CF50(Object_14323CF50* pArg1, Object_14323CF50_1* pArg2)
{
    Object_14323CF50* pLocal1 = pArg1;
    Object_14323CF50_1* pLocal2 = pArg2;
    unsigned int nLocal3 = pLocal1->n00 << 16 | pLocal1->n04;
    unsigned int nLocal4 = pLocal2->n00 << 16 | pLocal2->n04;
    if (nLocal3 > nLocal4)
        return 1;
    else if (nLocal3 < nLocal4)
        return -1;
    else
        return 0;
}
