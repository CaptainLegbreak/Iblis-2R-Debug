// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0E250;
struct Object_142F0E250_1;
struct Object_142F0E250_1
{
    char _unk0x00[0x10];
};
struct Object_142F0E250
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_142F0E250_1 t08;                 // 0x08
    void* p18;                              // 0x18
};

// 0x0000000142F0E250
void* sub_0000000142F0E250(Object_142F0E250* pArg1, Object_142F0E250_1* pArg2, int nArg3, void* pArg4)
{
    pArg1->n00 = nArg3;
    pArg1->t08 = *pArg2;
    pArg1->p18 = pArg4;
    return pArg1;
}
