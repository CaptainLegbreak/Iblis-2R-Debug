// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B2AB0;
struct Object_1441B2AB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    unsigned char* p10;                     // 0x10
    int n18;                                // 0x18
};

// 0x00000001441B2AB0
int sub_00000001441B2AB0(Object_1441B2AB0* pArg1)
{
    if (pArg1->n00 >= pArg1->n18)
        return -1;
    return pArg1->p10[0] >> 7 - pArg1->n04 & 1;
}
