// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145194450;
struct Object_145194450_1;
struct Object_145194450_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_145194450
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};

void* sub_0000000145194170(void*, void*);   // 0x0000000145194170
void* sub_0000000145194290(void*, void*);   // 0x0000000145194290
void* sub_0000000145194410(void*, void*);   // 0x0000000145194410

// 0x0000000145194450
void* sub_0000000145194450(Object_145194450* pArg1, Object_145194450_1* pArg2)
{
    sub_0000000145194170(&pArg1->n00, &pArg2->n00);
    sub_0000000145194290(&pArg1->n10, &pArg2->n10);
    sub_0000000145194410(&pArg1->n20, &pArg2->n20);
    return pArg1;
}
