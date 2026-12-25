// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406AE9C0;
struct Object_1406AE9C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
};

// 0x00000001406AE9C0
void* sub_00000001406AE9C0(Object_1406AE9C0* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->n08 = nArg4;
    pArg1->n0C = nArg5;
    pArg1->n0D = nArg6;
    return pArg1;
}
