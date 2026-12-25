// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101B6C0;
struct Object_14101B6C0_1;
struct Object_14101B6C0_2;
struct Object_14101B6C0_2
{
    char _unk0x00[0xC];
};
struct Object_14101B6C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    Object_14101B6C0_2 t20;                 // 0x20
    unsigned char n2C;                      // 0x2C
};
struct Object_14101B6C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    Object_14101B6C0_2 t20;                 // 0x20
    unsigned char n2C;                      // 0x2C
};

void* sub_00000001406E3BC0(void*, void*);   // 0x00000001406E3BC0
void* sub_000000014101AF80(void*, void*);   // 0x000000014101AF80

// 0x000000014101B6C0
void* sub_000000014101B6C0(Object_14101B6C0* pArg1, Object_14101B6C0_1* pArg2)
{
    Object_14101B6C0* pLocal1 = pArg1;
    sub_000000014101AF80(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n10;
    sub_00000001406E3BC0(pLocal2, &pArg2->n10);
    void* pLocal3 = &pArg1->n18;
    sub_00000001406E3BC0(pLocal3, &pArg2->n18);
    pArg1->t20 = pArg2->t20;
    pArg1->n2C = pArg2->n2C;
    return pArg1;
}
