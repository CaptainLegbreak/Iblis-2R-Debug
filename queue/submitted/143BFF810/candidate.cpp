// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BFF810;
struct Object_143BFF810
{
    char _unk0x00[0x6D];
    unsigned char n6D;                      // 0x6D
};

void sub_0000000143BFFAD0(void*);   // 0x0000000143BFFAD0

// 0x0000000143BFF810
void sub_0000000143BFF810(Object_143BFF810* pArg1, unsigned char nArg2)
{
    sub_0000000143BFFAD0(pArg1);
    pArg1->n6D = nArg2;
}
