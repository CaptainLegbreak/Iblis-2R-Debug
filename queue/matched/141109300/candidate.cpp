// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141109300;
struct Object_141109300_1;
struct Object_141109300_2;
struct Object_141109300_3;
struct Object_141109300_3
{
    char _unk0x00[0x8];
};
struct Object_141109300_2
{
    char _unk0x00[0x8];
};
struct Object_141109300_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_141109300_2 t10;                 // 0x10
    Object_141109300_3 t18;                 // 0x18
};
struct Object_141109300
{
    char _unk0x00[0x10];
    Object_141109300_2 t10;                 // 0x10
    Object_141109300_3 t18;                 // 0x18
};

void* sub_0000000141062AE0(void*, void*);   // 0x0000000141062AE0

// 0x0000000141109300
void* sub_0000000141109300(Object_141109300* pArg1, Object_141109300_1* pArg2)
{
    Object_141109300* pLocal1 = pArg1;
    sub_0000000141062AE0(pLocal1, &pArg2->n00);
    pArg1->t10 = pArg2->t10;
    pArg1->t18 = pArg2->t18;
    return pArg1;
}
