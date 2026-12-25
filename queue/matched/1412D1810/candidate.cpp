// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D1810;
struct Object_1412D1810_1;
struct Object_1412D1810_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
};
struct Object_1412D1810
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
};

void* sub_000000014110CC90(void*, void*);   // 0x000000014110CC90
// iblis: differs its result is used here

// 0x00000001412D1810
void* sub_00000001412D1810(Object_1412D1810* pArg1, Object_1412D1810_1* pArg2)
{
    sub_000000014110CC90(&pArg1->n00, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n15 = pArg2->n15;
    return pArg1;
}
