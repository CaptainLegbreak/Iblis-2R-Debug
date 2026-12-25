// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452495D0;
struct Object_1452495D0_1;
struct Object_1452495D0_2;
struct Object_1452495D0_2
{
    char _unk0x00[0x10];
};
struct Object_1452495D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    Object_1452495D0_2 t20;                 // 0x20
    short n30;                              // 0x30
    char _unk0x32[0x6];
    unsigned char n38;                      // 0x38
};
struct Object_1452495D0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    Object_1452495D0_2 t20;                 // 0x20
    short n30;                              // 0x30
    char _unk0x32[0x6];
    unsigned char n38;                      // 0x38
};

void* sub_000000014524C390(void*, void*);   // 0x000000014524C390
void* sub_000000014524C820(void*, void*);   // 0x000000014524C820

// 0x00000001452495D0
void* sub_00000001452495D0(Object_1452495D0* pArg1, Object_1452495D0_1* pArg2)
{
    Object_1452495D0* pLocal1 = pArg1;
    sub_000000014524C820(pLocal1, &pArg2->n00);
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    pArg1->t20 = pArg2->t20;
    pArg1->n30 = pArg2->n30;
    void* pLocal2 = &pArg1->n38;
    sub_000000014524C390(pLocal2, &pArg2->n38);
    return pArg1;
}
