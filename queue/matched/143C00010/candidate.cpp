// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C00010;
struct Object_143C00010
{
    char _unk0x00[0x76];
    unsigned char n76;                      // 0x76
};

void sub_0000000143BFFCD0(void*);   // 0x0000000143BFFCD0

// 0x0000000143C00010
void sub_0000000143C00010(Object_143C00010* pArg1, unsigned char nArg2)
{
    sub_0000000143BFFCD0(pArg1);
    pArg1->n76 = nArg2;
}
