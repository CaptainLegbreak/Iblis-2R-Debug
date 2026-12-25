// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408D6570;
struct Object_1408D6570
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};

// 0x00000001408D6570
void* sub_00000001408D6570(Object_1408D6570* pArg1, int* pArg2, unsigned char* pArg3)
{
    pArg1->n00 = *pArg2;
    pArg1->n04 = *pArg3;
    return pArg1;
}
