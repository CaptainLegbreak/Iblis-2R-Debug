// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141490140;
struct Object_141490140
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x47];
    unsigned char n118;                     // 0x118
};

void* sub_00000001404262F0(void*);   // 0x00000001404262F0
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000141091330(void*);   // 0x0000000141091330
void* sub_000000014148FE00(void*);   // 0x000000014148FE00

// 0x0000000141490140
void* sub_0000000141490140(Object_141490140* pArg1)
{
    sub_000000014148FE00(&pArg1->n00);
    sub_000000014052EE80(&pArg1->n18);
    sub_00000001404262F0(&pArg1->nD0);
    sub_0000000141091330(&pArg1->n118);
    return pArg1;
}
