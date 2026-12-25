// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD4780;
struct Object_143CD4780_1;
struct Object_143CD4780_2;
struct Object_143CD4780_3;
struct Object_143CD4780_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_143CD4780_1
{
    char _unk0x00[0x10];
};
struct Object_143CD4780_3
{
    Object_143CD4780_1 t00;                 // 0x00
};
struct Object_143CD4780
{
    Object_143CD4780_1 t00;                 // 0x00
    unsigned char n10;                      // 0x10
};

void* sub_0000000143CD3790(void*);   // 0x0000000143CD3790
void* sub_0000000143CD38C0(void*);   // 0x0000000143CD38C0
void* sub_0000000143CD5790(void*, void*);   // 0x0000000143CD5790

// 0x0000000143CD4780
void* sub_0000000143CD4780(Object_143CD4780* pArg1, Object_143CD4780_2* pArg2)
{
    pArg1->t00 = ((Object_143CD4780_3*)sub_0000000143CD3790(&pArg2->n00))->t00;
    void* pLocal1 = &pArg1->n10;
    sub_0000000143CD5790(pLocal1, sub_0000000143CD38C0(&pArg2->n10));
    return pArg1;
}
