// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145836120;
struct Object_145836120
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
};

void sub_0000000145835F40(void*);   // 0x0000000145835F40

// 0x0000000145836120
void sub_0000000145836120(Object_145836120* pArg1, unsigned char nArg2)
{
    sub_0000000145835F40(pArg1);
    pArg1->n2C = nArg2;
}
