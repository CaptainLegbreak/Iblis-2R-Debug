// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14143DC20;
struct Object_14143DC20_1;
struct Object_14143DC20_2;
struct Object_14143DC20_3;
struct Object_14143DC20_4;
struct Object_14143DC20_4
{
    char _unk0x00[0xC];
};
struct Object_14143DC20_3
{
    char _unk0x00[0x8];
};
struct Object_14143DC20_2
{
    char _unk0x00[0x8];
};
struct Object_14143DC20_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_14143DC20_2 t10;                 // 0x10
    Object_14143DC20_3 t18;                 // 0x18
    Object_14143DC20_4 t20;                 // 0x20
    unsigned char n2C;                      // 0x2C
};
struct Object_14143DC20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_14143DC20_2 t10;                 // 0x10
    Object_14143DC20_3 t18;                 // 0x18
    Object_14143DC20_4 t20;                 // 0x20
    unsigned char n2C;                      // 0x2C
};

void* sub_00000001412D0950(void*, void*);   // 0x00000001412D0950

// 0x000000014143DC20
void* sub_000000014143DC20(Object_14143DC20* pArg1, Object_14143DC20_1* pArg2)
{
    sub_00000001412D0950(&pArg1->n00, &pArg2->n00);
    pArg1->t10 = pArg2->t10;
    pArg1->t18 = pArg2->t18;
    pArg1->t20 = pArg2->t20;
    pArg1->n2C = pArg2->n2C;
    return pArg1;
}
