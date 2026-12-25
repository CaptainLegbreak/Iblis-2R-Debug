// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C000D0;
struct Object_143C000D0
{
    char _unk0x00[0x6E];
    unsigned char n6E;                      // 0x6E
};

void sub_0000000143BFFD90(void*);   // 0x0000000143BFFD90

// 0x0000000143C000D0
void sub_0000000143C000D0(Object_143C000D0* pArg1, unsigned char nArg2)
{
    sub_0000000143BFFD90(pArg1);
    pArg1->n6E = nArg2;
}
