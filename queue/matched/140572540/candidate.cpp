// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405724B0;
struct Object_1405724B0_1;
struct Object_140572540;
struct Object_140572540_1;
struct Object_140572540_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0x1];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
};
struct Object_140572540
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0x1];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
};

void* sub_00000001405724B0(Object_1405724B0*, Object_1405724B0_1*);   // 0x00000001405724B0

// 0x0000000140572540
void* sub_0000000140572540(Object_140572540* pArg1, Object_140572540_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    sub_00000001405724B0((Object_1405724B0*)(&pArg1->n0C), (Object_1405724B0_1*)(&pArg2->n0C));
    sub_00000001405724B0((Object_1405724B0*)(&pArg1->n0E), (Object_1405724B0_1*)(&pArg2->n0E));
    pArg1->n10 = pArg2->n10;
    pArg1->n11 = pArg2->n11;
    return pArg1;
}
