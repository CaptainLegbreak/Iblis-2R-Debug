// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CA1CE0;
struct Object_142CA1CE0_1;
struct Object_142CA1CE0_2;
struct Object_142CA1CE0_3;
struct Object_142CA1CE0_4;
struct Object_142CA1CE0_5;
struct Object_142CA1CE0_5
{
    char _unk0x00[0x8];
};
struct Object_142CA1CE0_4
{
    char _unk0x00[0x10];
};
struct Object_142CA1CE0_3
{
    char _unk0x00[0x10];
};
struct Object_142CA1CE0_1
{
    char _unk0x00[0x10];
};
struct Object_142CA1CE0_2
{
    Object_142CA1CE0_1 t00;                 // 0x00
    Object_142CA1CE0_3 t10;                 // 0x10
    Object_142CA1CE0_4 t20;                 // 0x20
    Object_142CA1CE0_5 t30;                 // 0x30
    unsigned char n38;                      // 0x38
};
struct Object_142CA1CE0
{
    Object_142CA1CE0_1 t00;                 // 0x00
    Object_142CA1CE0_3 t10;                 // 0x10
    Object_142CA1CE0_4 t20;                 // 0x20
    Object_142CA1CE0_5 t30;                 // 0x30
    unsigned char n38;                      // 0x38
};

void* sub_0000000142BC6DE0(void*, void*);   // 0x0000000142BC6DE0

// 0x0000000142CA1CE0
void* sub_0000000142CA1CE0(Object_142CA1CE0* pArg1, Object_142CA1CE0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t10 = pArg2->t10;
    pArg1->t20 = pArg2->t20;
    pArg1->t30 = pArg2->t30;
    sub_0000000142BC6DE0(&pArg1->n38, &pArg2->n38);
    return pArg1;
}
