// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144476F70;
struct Object_144476F70_1;
struct Object_144476F70_1
{
    char _unk0x00[0xB1E28];
    unsigned char nB1E28;                   // 0xB1E28
};
struct Object_144476F70
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

// 0x0000000144476F70
int sub_0000000144476F70(Object_144476F70_1* pArg1, int nArg2, int nArg3)
{
    Object_144476F70* pLocal1 = (Object_144476F70*)(&pArg1->nB1E28);
    return pLocal1->n08 <= nArg2 * 3 / 2 && pLocal1->n08 >= nArg3 / 2 ? 0 : 1;
}
