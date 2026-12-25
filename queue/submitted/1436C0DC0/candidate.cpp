// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436C0DC0;
struct Object_1436C0DC0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};

// 0x00000001436C0DC0
void sub_00000001436C0DC0(Object_1436C0DC0* pArg1, void* pArg2, int nArg3)
{
    pArg1->n00 = 0;
    pArg1->p08 = pArg2;
    pArg1->n04 = nArg3;
}
