// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C391C0;
struct Object_143C391C0
{
    char _unk0x00[0x3E];
    unsigned char n3E;                      // 0x3E
};

void sub_0000000143C38D80(void*);   // 0x0000000143C38D80

// 0x0000000143C391C0
void sub_0000000143C391C0(Object_143C391C0* pArg1, unsigned char nArg2)
{
    sub_0000000143C38D80(pArg1);
    pArg1->n3E = nArg2;
}
