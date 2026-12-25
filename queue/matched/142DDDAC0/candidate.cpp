// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDDAC0;
struct Object_142DDDAC0_1;
struct Object_142DDDAC0_2;
struct Object_142DDDAC0_1
{
    char _unk0x00[0x10];
};
struct Object_142DDDAC0_2
{
    Object_142DDDAC0_1 t00;                 // 0x00
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    void* p20;                              // 0x20
};
struct Object_142DDDAC0
{
    Object_142DDDAC0_1 t00;                 // 0x00
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    void* p20;                              // 0x20
};

void* sub_0000000141ED5EF0(void*, void*);   // 0x0000000141ED5EF0

// 0x0000000142DDDAC0
void* sub_0000000142DDDAC0(Object_142DDDAC0* pArg1, Object_142DDDAC0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n10;
    sub_0000000141ED5EF0(pLocal1, &pArg2->n10);
    pArg1->p20 = pArg2->p20;
    return pArg1;
}
