// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141092220;
struct Object_141092220
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x47];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x47];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x47];
    unsigned char n120;                     // 0x120
};

void* sub_00000001404262F0(void*);   // 0x00000001404262F0
void* sub_0000000141091330(void*);   // 0x0000000141091330

// 0x0000000141092220
void* sub_0000000141092220(Object_141092220* pArg1)
{
    sub_00000001404262F0(&pArg1->n00);
    sub_00000001404262F0(&pArg1->n48);
    sub_00000001404262F0(&pArg1->n90);
    sub_00000001404262F0(&pArg1->nD8);
    sub_0000000141091330(&pArg1->n120);
    return pArg1;
}
