// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144457A80;
struct Object_144457A80_1;
struct Object_144457A80_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_144457A80
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

// 0x0000000144457A80
int sub_0000000144457A80(Object_144457A80_1* pArg1, Object_144457A80* pArg2)
{
    return pArg2->n02 >= pArg1->n00 && pArg2->n02 <= pArg1->n04 && pArg2->n00 >= pArg1->n08 && pArg2->n00 <= pArg1->n0C ? 1 : 0;
}
