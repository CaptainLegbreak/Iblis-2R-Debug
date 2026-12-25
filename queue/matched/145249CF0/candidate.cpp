// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145249CF0;
struct Object_145249CF0_1;
struct Object_145249CF0_2;
struct Object_145249CF0_2
{
    char _unk0x00[0x40];
};
struct Object_145249CF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    Object_145249CF0_2 t20;                 // 0x20
    short n60;                              // 0x60
    char _unk0x62[0x6];
    unsigned char n68;                      // 0x68
};
struct Object_145249CF0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    Object_145249CF0_2 t20;                 // 0x20
    short n60;                              // 0x60
    char _unk0x62[0x6];
    unsigned char n68;                      // 0x68
};

void* sub_000000014524C390(void*, void*);   // 0x000000014524C390
void* sub_000000014524C820(void*, void*);   // 0x000000014524C820

// 0x0000000145249CF0
void* sub_0000000145249CF0(Object_145249CF0* pArg1, Object_145249CF0_1* pArg2)
{
    Object_145249CF0* pLocal1 = pArg1;
    sub_000000014524C820(pLocal1, &pArg2->n00);
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    pArg1->t20 = pArg2->t20;
    pArg1->n60 = pArg2->n60;
    void* pLocal2 = &pArg1->n68;
    sub_000000014524C390(pLocal2, &pArg2->n68);
    return pArg1;
}
