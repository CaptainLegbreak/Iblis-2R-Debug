// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141109C70;
struct Object_141109C70_1;
struct Object_141109C70_2;
struct Object_141109C70_2
{
    char _unk0x00[0xC];
};
struct Object_141109C70_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_141109C70_2 t10;                 // 0x10
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_141109C70
{
    char _unk0x00[0x10];
    Object_141109C70_2 t10;                 // 0x10
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};

void* sub_0000000141062C60(void*, void*);   // 0x0000000141062C60

// 0x0000000141109C70
void* sub_0000000141109C70(Object_141109C70* pArg1, Object_141109C70_1* pArg2)
{
    Object_141109C70* pLocal1 = pArg1;
    sub_0000000141062C60(pLocal1, &pArg2->n00);
    pArg1->t10 = pArg2->t10;
    pArg1->n1C = pArg2->n1C;
    pArg1->n20 = pArg2->n20;
    return pArg1;
}
