// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452473A0;
struct Object_1452473A0_1;
struct Object_1452473A0_2;
struct Object_1452473A0_2
{
    char _unk0x00[0x10];
};
struct Object_1452473A0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    void* p20;                              // 0x20
    Object_1452473A0_2 t28;                 // 0x28
    short n38;                              // 0x38
};
struct Object_1452473A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    void* p20;                              // 0x20
    Object_1452473A0_2 t28;                 // 0x28
    short n38;                              // 0x38
};

void* sub_000000014524C390(void*, void*);   // 0x000000014524C390

// 0x00000001452473A0
void* sub_00000001452473A0(Object_1452473A0* pArg1, Object_1452473A0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    void* pLocal1 = &pArg1->n10;
    sub_000000014524C390(pLocal1, &pArg2->n10);
    pArg1->p20 = pArg2->p20;
    pArg1->t28 = pArg2->t28;
    pArg1->n38 = pArg2->n38;
    return pArg1;
}
