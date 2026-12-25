// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143137560;
struct Object_143137560_1;
struct Object_143137560_1
{
    char _unk0x00[0x1D8];
    int n1D8;                               // 0x1D8
    int n1DC;                               // 0x1DC
};
struct Object_143137560
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

// 0x0000000143137560
void* sub_0000000143137560(Object_143137560_1** pArg1, Object_143137560* pArg2, void* pArg3, float fArg4)
{
    pArg2->n00 = (*pArg1)->n1D8;
    pArg2->n04 = (*pArg1)->n1DC;
    pArg2->n08 = 1;
    return pArg2;
}
