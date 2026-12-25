// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C0DA0;
struct Object_1412C0DA0_1;
struct Object_1412C0DA0_2;
struct Object_1412C0DA0_2
{
    char _unk0x00[0x10];
};
struct Object_1412C0DA0_1
{
    void* p00;                              // 0x00
    Object_1412C0DA0_2 t08;                 // 0x08
    int n18;                                // 0x18
};
struct Object_1412C0DA0
{
    void* p00;                              // 0x00
    Object_1412C0DA0_2 t08;                 // 0x08
    int n18;                                // 0x18
};

// 0x00000001412C0DA0
void* sub_00000001412C0DA0(Object_1412C0DA0* pArg1, Object_1412C0DA0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->t08 = pArg2->t08;
    pArg1->n18 = pArg2->n18;
    return pArg1;
}
