// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090DEA0;
struct ROOM;
struct Object_14090DEA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct ROOM
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

// 0x000000014090DEA0
int sub_000000014090DEA0(ROOM* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
        return 0;
    Object_14090DEA0* pLocal1 = (Object_14090DEA0*)(&pArg1->n80);
    return nArg2 >= pLocal1->n00 && nArg2 < pLocal1->n00 + pLocal1->n08 && nArg3 >= pLocal1->n04 && nArg3 < pLocal1->n04 + pLocal1->n0C ? 1 : 0;
}
