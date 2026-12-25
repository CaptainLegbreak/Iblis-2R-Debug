// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141109B60;
struct Object_141109B60_1;
struct Object_141109B60_2;
struct Object_141109B60_3;
struct Object_141109B60_3
{
    char _unk0x00[0x10];
};
struct Object_141109B60_2
{
    char _unk0x00[0x18];
};
struct Object_141109B60_1
{
    void* p00;                              // 0x00
    Object_141109B60_2 t08;                 // 0x08
    Object_141109B60_3 t20;                 // 0x20
    float f30;                              // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xC7];
    unsigned char n100;                     // 0x100
};
struct Object_141109B60
{
    void* p00;                              // 0x00
    Object_141109B60_2 t08;                 // 0x08
    Object_141109B60_3 t20;                 // 0x20
    float f30;                              // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xC7];
    unsigned char n100;                     // 0x100
};

void* sub_0000000141104B70(void*, void*);   // 0x0000000141104B70
void* sub_00000001411054A0(void*, void*);   // 0x00000001411054A0

// 0x0000000141109B60
void* sub_0000000141109B60(Object_141109B60* pArg1, Object_141109B60_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->t08 = pArg2->t08;
    pArg1->t20 = pArg2->t20;
    pArg1->f30 = pArg2->f30;
    pArg1->n34 = pArg2->n34;
    void* pLocal1 = &pArg1->n38;
    sub_00000001411054A0(pLocal1, &pArg2->n38);
    void* pLocal2 = &pArg1->n100;
    sub_0000000141104B70(pLocal2, &pArg2->n100);
    return pArg1;
}
