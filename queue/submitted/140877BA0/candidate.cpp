// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140877BA0;
struct Object_140877BA0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

void* sub_0000000140877A80(void*);   // 0x0000000140877A80

// 0x0000000140877BA0
void* sub_0000000140877BA0(Object_140877BA0* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000140877A80(&pArg1->n08);
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    return pArg1;
}
