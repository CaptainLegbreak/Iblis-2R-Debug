// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14060C320;
struct Object_14060C320_1;
struct Object_14060C320_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_14060C320
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    int n14;                                // 0x14
};

void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0

// 0x000000014060C320
void* sub_000000014060C320(Object_14060C320* pArg1, Object_14060C320_1* pArg2)
{
    Handle_14068CC20(&pArg1->n00, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    return pArg1;
}
