// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E5500;
struct Object_1406E5500_1;
struct Object_1406E5500_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
};
struct Object_1406E5500
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
};

void* sub_00000001406C7BE0(void*, void*);   // 0x00000001406C7BE0

// 0x00000001406E5500
void* sub_00000001406E5500(Object_1406E5500* pArg1, Object_1406E5500_1* pArg2)
{
    sub_00000001406C7BE0(&pArg1->n00, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    pArg1->f14 = pArg2->f14;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    return pArg1;
}
