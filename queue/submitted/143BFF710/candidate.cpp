// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BFF710;
struct Object_143BFF710
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
};

void sub_0000000143BFF9D0(void*);   // 0x0000000143BFF9D0

// 0x0000000143BFF710
void sub_0000000143BFF710(Object_143BFF710* pArg1, int nArg2)
{
    sub_0000000143BFF9D0(pArg1);
    pArg1->n88 = nArg2;
}
