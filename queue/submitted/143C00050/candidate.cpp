// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C00050;
struct Object_143C00050
{
    char _unk0x00[0x77];
    unsigned char n77;                      // 0x77
};

void sub_0000000143BFFD10(void*);   // 0x0000000143BFFD10

// 0x0000000143C00050
void sub_0000000143C00050(Object_143C00050* pArg1, unsigned char nArg2)
{
    sub_0000000143BFFD10(pArg1);
    pArg1->n77 = nArg2;
}
