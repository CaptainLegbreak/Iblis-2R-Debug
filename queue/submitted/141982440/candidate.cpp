// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141982440;
struct Object_141982440_1;
struct Object_141982440_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1];
    unsigned char n0A;                      // 0x0A
};
struct Object_141982440
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1];
    unsigned char n0A;                      // 0x0A
};

void* sub_0000000141982000(void*, void*);   // 0x0000000141982000

// 0x0000000141982440
void* sub_0000000141982440(Object_141982440* pArg1, Object_141982440_1* pArg2)
{
    sub_0000000141982000(&pArg1->n00, &pArg2->n00);
    sub_0000000141982000(&pArg1->n02, &pArg2->n02);
    sub_0000000141982000(&pArg1->n04, &pArg2->n04);
    sub_0000000141982000(&pArg1->n06, &pArg2->n06);
    sub_0000000141982000(&pArg1->n08, &pArg2->n08);
    sub_0000000141982000(&pArg1->n0A, &pArg2->n0A);
    return pArg1;
}
