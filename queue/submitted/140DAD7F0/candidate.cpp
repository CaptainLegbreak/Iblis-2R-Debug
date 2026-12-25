// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DAD7F0;
struct Object_140DAD7F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x9F];
    unsigned char nA0;                      // 0xA0
};

int sub_00000001405644D0(void*);   // 0x00000001405644D0
void sub_0000000140DAD780(void*);   // 0x0000000140DAD780

// 0x0000000140DAD7F0
int sub_0000000140DAD7F0(Object_140DAD7F0* pArg1)
{
    sub_0000000140DAD780(&pArg1->nA0);
    return sub_00000001405644D0(&pArg1->n00);
}
