// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431E4430;
struct Object_1431E4430
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};

// 0x00000001431E4430
void* sub_00000001431E4430(Object_1431E4430* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = pArg3;
    return pArg1;
}
