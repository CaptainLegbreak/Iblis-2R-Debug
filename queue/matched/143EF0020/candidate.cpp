// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EF0020;
struct Object_143EF0020
{
    char _unk0x00[0x2D8];
    unsigned char n2D8;                     // 0x2D8
};

void sub_0000000143EE8710(void*);   // 0x0000000143EE8710

// 0x0000000143EF0020
void sub_0000000143EF0020(Object_143EF0020* pArg1)
{
    pArg1->n2D8 = 1;
    sub_0000000143EE8710(pArg1);
}
