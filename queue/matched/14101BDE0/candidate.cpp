// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101BDE0;
struct Object_14101BDE0_1;
struct Object_14101BDE0_1
{
    char _unk0x00[0x10];
};
struct Object_14101BDE0
{
    void* p00;                              // 0x00
    Object_14101BDE0_1 t08;                 // 0x08
    Object_14101BDE0_1 t18;                 // 0x18
    int n28;                                // 0x28
};

extern Object_14101BDE0_1 g_0000000145DC4308;   // 0x0000000145DC4308

// 0x000000014101BDE0
void* sub_000000014101BDE0(Object_14101BDE0* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->t08 = g_0000000145DC4308;
    pArg1->t18 = g_0000000145DC4308;
    pArg1->n28 = 3;
    return pArg1;
}
