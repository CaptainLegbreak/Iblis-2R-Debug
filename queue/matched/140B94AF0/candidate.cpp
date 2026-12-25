// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B94AF0;
struct Object_140B94AF0_1;
struct Object_140B94AF0_2;
struct Object_140B94AF0_2
{
    char _unk0x00[0x1];
};
struct Object_140B94AF0_1
{
    void* p00;                              // 0x00
    Object_140B94AF0_2 t08;                 // 0x08
};
struct Object_140B94AF0
{
    void* p00;                              // 0x00
    Object_140B94AF0_2 t08;                 // 0x08
};

// 0x0000000140B94AF0
void* sub_0000000140B94AF0(Object_140B94AF0* pArg1, Object_140B94AF0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->t08 = pArg2->t08;
    return pArg1;
}
