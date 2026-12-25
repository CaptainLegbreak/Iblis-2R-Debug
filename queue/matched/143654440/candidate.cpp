// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143654440;
struct Object_143654440
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};

// 0x0000000143654440
void* sub_0000000143654440(Object_143654440* pArg1, int nArg2, int nArg3, void* pArg4)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->p08 = pArg4;
    return pArg1;
}
