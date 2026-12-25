// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EF91F0;
struct Object_143EF91F0
{
    char _unk0x00[0x870];
    unsigned char n870;                     // 0x870
};

float sub_0000000141614670(void*);   // 0x0000000141614670
void sub_0000000143EF91D0(void*);   // 0x0000000143EF91D0

// 0x0000000143EF91F0
float sub_0000000143EF91F0(Object_143EF91F0* pArg1)
{
    sub_0000000143EF91D0(&pArg1->n870);
    return sub_0000000141614670(pArg1);
}
