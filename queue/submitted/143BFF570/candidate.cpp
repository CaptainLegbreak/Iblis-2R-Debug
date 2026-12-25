// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BFF570;
struct Object_143BFF570
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
};

void sub_0000000143BFF8D0(void*);   // 0x0000000143BFF8D0

// 0x0000000143BFF570
void sub_0000000143BFF570(Object_143BFF570* pArg1, int nArg2)
{
    sub_0000000143BFF8D0(pArg1);
    pArg1->n68 = nArg2;
}
