// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A417D0;
struct Object_144A417D0_1;
struct Object_144A417D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};
struct Object_144A417D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};

void* sub_0000000143D3AE40(void*);   // 0x0000000143D3AE40
void* sub_0000000143D3AE60(void*);   // 0x0000000143D3AE60
void* sub_0000000143D41890(void*, void*);   // 0x0000000143D41890
void* sub_0000000143D41DC0(void*, void*);   // 0x0000000143D41DC0

// 0x0000000144A417D0
void* sub_0000000144A417D0(Object_144A417D0* pArg1, Object_144A417D0_1* pArg2)
{
    sub_0000000143D41890(&pArg1->n00, sub_0000000143D3AE40(&pArg2->n00));
    sub_0000000143D41DC0(&pArg1->n20, sub_0000000143D3AE60(&pArg2->n20));
    return pArg1;
}
