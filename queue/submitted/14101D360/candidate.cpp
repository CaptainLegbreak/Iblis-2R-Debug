// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14101D360
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
};

// 0x000000014101D360
void* sub_000000014101D360(Object_14101D360* pArg1, unsigned char nArg2)
{
    pArg1->n00 = nArg2;
    pArg1->n01 = 0;
    pArg1->n04 = 0;
    return pArg1;
}
