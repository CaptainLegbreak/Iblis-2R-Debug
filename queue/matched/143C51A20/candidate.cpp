// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C51A20;
struct Object_143C51A20
{
    char _unk0x00[0x1A];
    unsigned char n1A;                      // 0x1A
};

void sub_0000000143C51CA0(void*);   // 0x0000000143C51CA0

// 0x0000000143C51A20
void sub_0000000143C51A20(Object_143C51A20* pArg1, unsigned char nArg2)
{
    sub_0000000143C51CA0(pArg1);
    pArg1->n1A = nArg2;
}
