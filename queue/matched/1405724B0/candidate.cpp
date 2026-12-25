// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405724B0;
struct Object_1405724B0_1;
struct Object_1405724B0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_1405724B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

// 0x00000001405724B0
void* sub_00000001405724B0(Object_1405724B0* pArg1, Object_1405724B0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n01 = pArg2->n01;
    return pArg1;
}
