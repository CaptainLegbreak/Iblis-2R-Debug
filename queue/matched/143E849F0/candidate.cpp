// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E849F0;
struct Object_143E849F0
{
    char _unk0x00[0x42];
    unsigned char n42;                      // 0x42
};

void sub_0000000143E84510(void*);   // 0x0000000143E84510

// 0x0000000143E849F0
void sub_0000000143E849F0(Object_143E849F0* pArg1, unsigned char nArg2)
{
    sub_0000000143E84510(pArg1);
    pArg1->n42 = nArg2;
}
