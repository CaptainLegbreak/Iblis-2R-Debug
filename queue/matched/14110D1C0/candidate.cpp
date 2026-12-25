// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14110D1C0;
struct Object_14110D1C0_1;
struct Object_14110D1C0_2;
struct Object_14110D1C0_2
{
    char _unk0x00[0x1];
};
struct Object_14110D1C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    Object_14110D1C0_2 t18;                 // 0x18
};
struct Object_14110D1C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    Object_14110D1C0_2 t18;                 // 0x18
};

void* sub_000000014110CD50(void*, void*);   // 0x000000014110CD50

// 0x000000014110D1C0
void* sub_000000014110D1C0(Object_14110D1C0* pArg1, Object_14110D1C0_1* pArg2)
{
    sub_000000014110CD50(&pArg1->n00, &pArg2->n00);
    pArg1->t18 = pArg2->t18;
    return pArg1;
}
