// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C521A0;
struct Object_143C521A0
{
    char _unk0x00[0x22];
    unsigned char n22;                      // 0x22
};

void sub_0000000143C51FA0(void*);   // 0x0000000143C51FA0

// 0x0000000143C521A0
void sub_0000000143C521A0(Object_143C521A0* pArg1, unsigned char nArg2)
{
    sub_0000000143C51FA0(pArg1);
    pArg1->n22 = nArg2;
}
