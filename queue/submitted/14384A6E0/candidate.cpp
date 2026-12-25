// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14384A6E0;
struct Object_14384A6E0_1;
struct Object_14384A6E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};
struct Object_14384A6E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_000000014384A360(void*, void*);   // 0x000000014384A360

// 0x000000014384A6E0
void* sub_000000014384A6E0(Object_14384A6E0* pArg1, Object_14384A6E0_1* pArg2)
{
    sub_000000014384A360(&pArg1->n00, &pArg2->n00);
    sub_000000014384A360(&pArg1->n08, &pArg2->n08);
    sub_000000014384A360(&pArg1->n10, &pArg2->n10);
    sub_000000014384A360(&pArg1->n18, &pArg2->n18);
    return pArg1;
}
