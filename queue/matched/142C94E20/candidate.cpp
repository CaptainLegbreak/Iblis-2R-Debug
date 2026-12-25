// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C94E20;
struct Object_142C94E20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x847];
    unsigned char n850;                     // 0x850
};

void* sub_0000000142C865D0(void*);   // 0x0000000142C865D0

// 0x0000000142C94E20
void* sub_0000000142C94E20(Object_142C94E20* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000142C865D0(&pArg1->n08);
    pArg1->n850 = 1;
    return pArg1;
}
