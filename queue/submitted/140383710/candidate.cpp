// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140383710;
struct Object_140383710
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    int n58;                                // 0x58
};

void* sub_0000000143BEB420(void*);   // 0x0000000143BEB420

// 0x0000000140383710
void* sub_0000000140383710(Object_140383710* pArg1)
{
    sub_0000000143BEB420(&pArg1->n00);
    pArg1->n58 = 0;
    return pArg1;
}
