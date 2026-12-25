// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BFF4F0;
struct Object_143BFF4F0
{
    char _unk0x00[0x8C];
    int n8C;                                // 0x8C
};

void sub_0000000143BFF850(void*);   // 0x0000000143BFF850

// 0x0000000143BFF4F0
void sub_0000000143BFF4F0(Object_143BFF4F0* pArg1, int nArg2)
{
    sub_0000000143BFF850(pArg1);
    pArg1->n8C = nArg2;
}
