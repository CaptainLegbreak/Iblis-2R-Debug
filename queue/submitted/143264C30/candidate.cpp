// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143264C30;
struct Object_143264C30_1;
struct Object_143264C30_1
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_143264C30
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};

// 0x0000000143264C30
int sub_0000000143264C30(Object_143264C30** pArg1, Object_143264C30_1** pArg2)
{
    Object_143264C30* pLocal1 = *pArg1;
    Object_143264C30_1* pLocal2 = *pArg2;
    unsigned int nLocal3 = pLocal1->n04;
    unsigned int nLocal4 = pLocal2->n04;
    if (nLocal3 > nLocal4)
        return 1;
    else if (nLocal3 < nLocal4)
        return -1;
    else
        return 0;
}
