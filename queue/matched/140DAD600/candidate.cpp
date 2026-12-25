// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DAD600;
struct Object_140DAD600
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

// 0x0000000140DAD600
void* sub_0000000140DAD600(Object_140DAD600* pArg1, void* pArg2)
{
    pArg1->n00 = 0;
    pArg1->p08 = pArg2;
    return pArg1;
}
