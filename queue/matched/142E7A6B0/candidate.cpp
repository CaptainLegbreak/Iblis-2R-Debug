// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E7A6B0;
struct Object_142E7A6B0_1;
struct Object_142E7A6B0_2;
struct Object_142E7A6B0_2
{
    char _unk0x00[0x10];
};
struct Object_142E7A6B0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_142E7A6B0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_142E7A6B0_2 t08;                 // 0x08
};

int sub_0000000141094AE0(void*);   // 0x0000000141094AE0
void* sub_0000000142E7DD20(void*);   // 0x0000000142E7DD20
void* sub_0000000142E7DD40(void*);   // 0x0000000142E7DD40

// 0x0000000142E7A6B0
void* sub_0000000142E7A6B0(Object_142E7A6B0* pArg1, Object_142E7A6B0_1* pArg2)
{
    pArg1->n00 = sub_0000000141094AE0(sub_0000000142E7DD40(&pArg2->n00));
    pArg1->t08 = *(Object_142E7A6B0_2*)sub_0000000142E7DD20(&pArg2->n10);
    return pArg1;
}
