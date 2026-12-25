// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432A9310;
struct Object_1432A9310_1;
struct Object_1432A9310_1
{
    char _unk0x00[0x2];
};
struct Object_1432A9310
{
    void* p00;                              // 0x00
    Object_1432A9310_1 t08;                 // 0x08
};

// 0x00000001432A9310
void* sub_00000001432A9310(Object_1432A9310* pArg1, void** pArg2, Object_1432A9310_1* pArg3)
{
    pArg1->p00 = *pArg2;
    pArg1->t08 = *pArg3;
    return pArg1;
}
