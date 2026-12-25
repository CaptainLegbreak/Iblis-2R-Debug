// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E84A30;
struct Object_143E84A30
{
    char _unk0x00[0x41];
    unsigned char n41;                      // 0x41
};

void sub_0000000143E84550(void*);   // 0x0000000143E84550

// 0x0000000143E84A30
void sub_0000000143E84A30(Object_143E84A30* pArg1, unsigned char nArg2)
{
    sub_0000000143E84550(pArg1);
    pArg1->n41 = nArg2;
}
