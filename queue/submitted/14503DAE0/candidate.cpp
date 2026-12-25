// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14503DAE0;
struct Object_14503DAE0_1;
struct Object_14503DAE0_2;
struct Object_14503DAE0_1
{
    char _unk0x00[0x8];
};
struct Object_14503DAE0_2
{
    Object_14503DAE0_1 t00;                 // 0x00
};
struct Object_14503DAE0
{
    Object_14503DAE0_1 t00;                 // 0x00
    int n08;                                // 0x08
};

// 0x000000014503DAE0
void* sub_000000014503DAE0(Object_14503DAE0* pArg1, Object_14503DAE0_2* pArg2, int nArg3)
{
    pArg1->t00 = pArg2->t00;
    pArg1->n08 = nArg3;
    return pArg1;
}
