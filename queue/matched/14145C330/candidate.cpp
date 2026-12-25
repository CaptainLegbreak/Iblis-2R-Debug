// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14145C330;
struct Object_14145C330_1;
struct Object_14145C330_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};
struct Object_14145C330
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};

// 0x000000014145C330
bool sub_000000014145C330(Object_14145C330* pArg1, Object_14145C330_1* pArg2)
{
    return pArg1->n00 == pArg2->n00 && pArg1->n04 == pArg2->n04 && pArg1->n10 == pArg2->n10 && pArg1->n0C == pArg2->n0C;
}
