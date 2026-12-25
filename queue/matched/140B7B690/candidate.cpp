// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B7B690;
struct Object_140B7B690_1;
struct Room_140263330;
struct Object_140B7B690_1
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};
struct Object_140B7B690
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    Room_140263330* p08;                    // 0x08
    char _unk0x10[0x20];
    int n30;                                // 0x30
    int n34;                                // 0x34
    Object_140B7B690_1* p38;                // 0x38
};

int sub_0000000140A35850(Room_140263330*, int, int, int, int);   // 0x0000000140A35850

// 0x0000000140B7B690
int sub_0000000140B7B690(Object_140B7B690* pArg1)
{
    if (!pArg1->p38->p70)
        return 1;
    Room_140263330* pLocal1 = pArg1->p08;
    int nLocal2 = pArg1->n30;
    int nLocal3 = pArg1->n34;
    int nLocal4 = pArg1->n04;
    int nLocal5 = pArg1->n06;
    int nLocal6 = nLocal4 - 2;
    int nLocal7 = nLocal5 - 2;
    if (!sub_0000000140A35850(pLocal1, nLocal6, nLocal7, nLocal2, nLocal3))
        return 1;
    nLocal6 = nLocal4 - 2;
    nLocal7 = nLocal5 + 2;
    if (!sub_0000000140A35850(pLocal1, nLocal6, nLocal7, nLocal2, nLocal3))
        return 1;
    nLocal6 = nLocal4 + 2;
    nLocal7 = nLocal5 - 2;
    if (!sub_0000000140A35850(pLocal1, nLocal6, nLocal7, nLocal2, nLocal3))
        return 1;
    nLocal6 = nLocal4 + 2;
    nLocal7 = nLocal5 + 2;
    if (!sub_0000000140A35850(pLocal1, nLocal6, nLocal7, nLocal2, nLocal3))
        return 1;
    nLocal6 = nLocal4 - 2;
    nLocal7 = nLocal5;
    if (!sub_0000000140A35850(pLocal1, nLocal6, nLocal7, nLocal2, nLocal3))
        return 1;
    nLocal6 = nLocal4;
    nLocal7 = nLocal5 - 2;
    if (!sub_0000000140A35850(pLocal1, nLocal6, nLocal7, nLocal2, nLocal3))
        return 1;
    nLocal6 = nLocal4 + 2;
    nLocal7 = nLocal5;
    if (!sub_0000000140A35850(pLocal1, nLocal6, nLocal7, nLocal2, nLocal3))
        return 1;
    nLocal6 = nLocal4;
    nLocal7 = nLocal5 + 2;
    if (!sub_0000000140A35850(pLocal1, nLocal6, nLocal7, nLocal2, nLocal3))
        return 1;
    return 0;
}
