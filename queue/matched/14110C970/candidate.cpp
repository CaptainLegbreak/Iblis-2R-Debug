// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14110C970;
struct Object_14110C970_1;
struct Object_14110C970_2;
struct Object_14110C970_1
{
    char _unk0x00[0x8];
};
struct Object_14110C970_2
{
    Object_14110C970_1 t00;                 // 0x00
    float f08;                              // 0x08
};
struct Object_14110C970
{
    Object_14110C970_1 t00;                 // 0x00
    float f08;                              // 0x08
};

// 0x000000014110C970
void* sub_000000014110C970(Object_14110C970* pArg1, Object_14110C970_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->f08 = pArg2->f08;
    return pArg1;
}
