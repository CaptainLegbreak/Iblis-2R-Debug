// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141109670;
struct Object_141109670_1;
struct Object_141109670_2;
struct Object_141109670_3;
struct Object_141109670_3
{
    char _unk0x00[0xC];
};
struct Object_141109670_2
{
    char _unk0x00[0xC];
};
struct Object_141109670_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_141109670_2 t10;                 // 0x10
    Object_141109670_3 t1C;                 // 0x1C
};
struct Object_141109670
{
    char _unk0x00[0x10];
    Object_141109670_2 t10;                 // 0x10
    Object_141109670_3 t1C;                 // 0x1C
};

void* sub_0000000141062C60(void*, void*);   // 0x0000000141062C60

// 0x0000000141109670
void* sub_0000000141109670(Object_141109670* pArg1, Object_141109670_1* pArg2)
{
    Object_141109670* pLocal1 = pArg1;
    sub_0000000141062C60(pLocal1, &pArg2->n00);
    pArg1->t10 = pArg2->t10;
    pArg1->t1C = pArg2->t1C;
    return pArg1;
}
