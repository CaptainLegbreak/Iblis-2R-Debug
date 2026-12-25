// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C1F90;
struct Object_1408C1F90
{
    int n00;                                // 0x00
    float f04;                              // 0x04
};

// 0x00000001408C1F90
void* sub_00000001408C1F90(Object_1408C1F90* pArg1, unsigned char nArg2, int* pArg3)
{
    pArg1->n00 = *pArg3;
    pArg1->f04 = 0.0f;
    return pArg1;
}
