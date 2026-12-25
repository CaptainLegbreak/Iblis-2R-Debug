// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143653700;
struct Object_143653700
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int* p08;                               // 0x08
};

// 0x0000000143653700
int sub_0000000143653700(Object_143653700* pArg1)
{
    return pArg1->p08 ? *pArg1->p08 - pArg1->n04 : pArg1->n00;
}
