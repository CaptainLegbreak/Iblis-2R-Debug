// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D7B0;
struct Object_14101D7B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

// 0x000000014101D7B0
void* sub_000000014101D7B0(Object_14101D7B0* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n01 = nArg3;
    return pArg1;
}
