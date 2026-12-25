// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140572610;
struct Object_140572610_1;
struct Object_140572610_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
};
struct Object_140572610
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
};

void* sub_00000001405724B0(void*, void*);   // 0x00000001405724B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140572610
void* sub_0000000140572610(Object_140572610* pArg1, Object_140572610_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    sub_00000001405724B0(&pArg1->n0C, &pArg2->n0C);
    pArg1->n0E = pArg2->n0E;
    pArg1->n0F = pArg2->n0F;
    return pArg1;
}
