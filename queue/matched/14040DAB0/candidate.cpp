// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14040DAB0;
struct Object_14040DAB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0x1];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};

// 0x000000014040DAB0
void* sub_000000014040DAB0(Object_14040DAB0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = -1;
    pArg1->n0C = 0;
    pArg1->n0D = 1;
    pArg1->n0E = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    return pArg1;
}
