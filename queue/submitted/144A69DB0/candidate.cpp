// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A69DB0;
struct Object_144A69DB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
};

void* sub_0000000144A6FF30(void*);   // 0x0000000144A6FF30
void* sub_0000000144A6FF60(void*);   // 0x0000000144A6FF60
void* sub_0000000144A6FF90(void*);   // 0x0000000144A6FF90
void* sub_0000000144A6FFC0(void*);   // 0x0000000144A6FFC0

// 0x0000000144A69DB0
void* sub_0000000144A69DB0(Object_144A69DB0* pArg1)
{
    sub_0000000144A6FF60(&pArg1->n00);
    sub_0000000144A6FFC0(&pArg1->n18);
    sub_0000000144A6FF90(&pArg1->n30);
    sub_0000000144A6FF30(&pArg1->n48);
    return pArg1;
}
