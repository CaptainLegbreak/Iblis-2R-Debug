// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD45A0;
struct Object_143DD45A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x117];
    unsigned char n118;                     // 0x118
};

void sub_0000000143DD4430(void*);   // 0x0000000143DD4430
float sub_0000000143DD45E0(void*);   // 0x0000000143DD45E0

// 0x0000000143DD45A0
float sub_0000000143DD45A0(Object_143DD45A0* pArg1)
{
    sub_0000000143DD4430(&pArg1->n118);
    return sub_0000000143DD45E0(&pArg1->n00);
}
