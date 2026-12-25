// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143019650;
struct Object_143019650_1;
struct Object_143019650_2;
struct Object_143019650_2
{
    char _unk0x00[0x28];
};
struct Object_143019650_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    float f10;                              // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    Object_143019650_2 t18;                 // 0x18
};
struct Object_143019650
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    float f10;                              // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    Object_143019650_2 t18;                 // 0x18
};

void* sub_00000001430195F0(void*, void*);   // 0x00000001430195F0

// 0x0000000143019650
void* sub_0000000143019650(Object_143019650* pArg1, Object_143019650_1* pArg2)
{
    sub_00000001430195F0(&pArg1->n00, &pArg2->n00);
    pArg1->f10 = pArg2->f10;
    pArg1->n14 = pArg2->n14;
    pArg1->n15 = pArg2->n15;
    pArg1->t18 = pArg2->t18;
    return pArg1;
}
