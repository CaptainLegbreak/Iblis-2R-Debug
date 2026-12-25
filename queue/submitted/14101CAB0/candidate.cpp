// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101CAB0;
struct Object_14101CAB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};

void* sub_000000014101C890(void*);   // 0x000000014101C890

// 0x000000014101CAB0
void* sub_000000014101CAB0(Object_14101CAB0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 3;
    sub_000000014101C890(&pArg1->n14);
    return pArg1;
}
