// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068DBD0;
struct Object_14068DBD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x145F];
    int n1488;                              // 0x1488
    int n148C;                              // 0x148C
};

void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000140690AE0(void*, int);   // 0x0000000140690AE0

// 0x000000014068DBD0
void* sub_000000014068DBD0(Object_14068DBD0* pArg1)
{
    InlineString16(&pArg1->n00);
    pArg1->n1488 = 1;
    pArg1->n148C = 1;
    sub_0000000140690AE0(&pArg1->n28, 1);
    return pArg1;
}
