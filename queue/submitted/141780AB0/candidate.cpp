// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141780AB0;
struct Object_141780AB0_1;
struct Object_141780AB0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_141780AB0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

// 0x0000000141780AB0
void* sub_0000000141780AB0(Object_141780AB0* pArg1, Object_141780AB0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->p08 = pArg2->p08;
    return pArg1;
}
