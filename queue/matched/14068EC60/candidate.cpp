// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068EC60;
struct Object_14068EC60
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

int sub_0000000140690950(void*, int, unsigned int, unsigned int);   // 0x0000000140690950

// 0x000000014068EC60
int sub_000000014068EC60(Object_14068EC60* pArg1, int nArg2, int nArg3)
{
    return sub_0000000140690950(&pArg1->n18, nArg2, 0, nArg3);
}
