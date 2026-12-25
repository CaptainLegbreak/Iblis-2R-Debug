// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A45680;
struct Object_145A45680
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2B];
    int n2C;                                // 0x2C
};

void* sub_0000000140885C30(void*);   // 0x0000000140885C30

// 0x0000000145A45680
void* sub_0000000145A45680(Object_145A45680* pArg1)
{
    sub_0000000140885C30(&pArg1->n00);
    pArg1->n2C = 0;
    return pArg1;
}
