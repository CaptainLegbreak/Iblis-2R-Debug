// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDDA20;
struct Object_142DDDA20_1;
struct Object_142DDDA20_2;
struct Object_142DDDA20_3;
struct Object_142DDDA20_3
{
    char _unk0x00[0x10];
};
struct Object_142DDDA20_1
{
    char _unk0x00[0x10];
};
struct Object_142DDDA20_2
{
    Object_142DDDA20_1 t00;                 // 0x00
    Object_142DDDA20_3 t10;                 // 0x10
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    void* p30;                              // 0x30
};
struct Object_142DDDA20
{
    Object_142DDDA20_1 t00;                 // 0x00
    Object_142DDDA20_3 t10;                 // 0x10
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    void* p30;                              // 0x30
};

void* sub_0000000141ED5EF0(void*, void*);   // 0x0000000141ED5EF0

// 0x0000000142DDDA20
void* sub_0000000142DDDA20(Object_142DDDA20* pArg1, Object_142DDDA20_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t10 = pArg2->t10;
    void* pLocal1 = &pArg1->n20;
    sub_0000000141ED5EF0(pLocal1, &pArg2->n20);
    pArg1->p30 = pArg2->p30;
    return pArg1;
}
