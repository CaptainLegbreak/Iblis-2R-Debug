// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C38F00;
struct Object_143C38F00
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
};

void sub_0000000143C38AC0(void*);   // 0x0000000143C38AC0

// 0x0000000143C38F00
void sub_0000000143C38F00(Object_143C38F00* pArg1, unsigned char nArg2)
{
    sub_0000000143C38AC0(pArg1);
    pArg1->n3C = nArg2;
}
