// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415CF480;
struct Object_1415CF480
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001415CF480
int sub_00000001415CF480(Object_1415CF480* pArg1)
{
    return pArg1->n00 * pArg1->n00 + pArg1->n04 * pArg1->n04;
}
