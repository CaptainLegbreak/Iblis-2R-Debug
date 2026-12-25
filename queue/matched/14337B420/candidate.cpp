// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337B420;
struct Object_14337B420_1;
struct Object_14337B420_2;
struct Object_14337B420_1
{
    char _unk0x00[0x8];
};
struct Object_14337B420_2
{
    Object_14337B420_1 t00;                 // 0x00
};
struct Object_14337B420
{
    Object_14337B420_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
};

// 0x000000014337B420
void* sub_000000014337B420(Object_14337B420* pArg1, Object_14337B420_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->n08 = 1;
    return pArg1;
}
