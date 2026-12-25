// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141069210;
struct Object_141069210_1;
struct Object_141069210_2;
struct Object_141069210_3;
struct Object_141069210_3
{
    char _unk0x00[0x8];
};
struct Object_141069210_2
{
    char _unk0x00[0x10];
};
struct Object_141069210_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_141069210_2 t10;                 // 0x10
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    Object_141069210_3 t30;                 // 0x30
    unsigned char n38;                      // 0x38
};
struct Object_141069210
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_141069210_2 t10;                 // 0x10
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    Object_141069210_3 t30;                 // 0x30
    unsigned char n38;                      // 0x38
};

void* sub_00000001410682A0(void*, void*);   // 0x00000001410682A0
void* sub_0000000141068340(void*, void*);   // 0x0000000141068340
void* sub_00000001410685B0(void*, void*);   // 0x00000001410685B0

// 0x0000000141069210
void* sub_0000000141069210(Object_141069210* pArg1, Object_141069210_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    sub_0000000141068340(&pArg1->n08, &pArg2->n08);
    pArg1->t10 = pArg2->t10;
    sub_00000001410685B0(&pArg1->n20, &pArg2->n20);
    pArg1->t30 = pArg2->t30;
    sub_00000001410682A0(&pArg1->n38, &pArg2->n38);
    return pArg1;
}
