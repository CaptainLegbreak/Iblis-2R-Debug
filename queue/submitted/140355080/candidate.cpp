// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140355080;
struct Object_140355080_1;
struct Object_140355080_2;
struct Object_140355080_1
{
    char _unk0x00[0x8];
};
struct Object_140355080_2
{
    Object_140355080_1 t00;                 // 0x00
};
struct Object_140355080
{
    Object_140355080_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_00000001403526B0(void*);   // 0x00000001403526B0

// 0x0000000140355080
void* sub_0000000140355080(Object_140355080* pArg1, void* pArg2)
{
    pArg1->t00 = ((Object_140355080_2*)sub_00000001403526B0(pArg2))->t00;
    pArg1->n08 = 1;
    return pArg1;
}
