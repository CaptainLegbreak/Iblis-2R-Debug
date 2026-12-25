// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D1EB0;
struct Object_1412D1EB0_1;
struct Object_1412D1EB0_2;
struct Object_1412D1EB0_3;
struct Object_1412D1EB0_4;
struct Object_1412D1EB0_5;
struct Object_1412D1EB0_5
{
    char _unk0x00[0x88];
};
struct Object_1412D1EB0_4
{
    char _unk0x00[0x60];
};
struct Object_1412D1EB0_3
{
    char _unk0x00[0x10];
};
struct Object_1412D1EB0_2
{
    char _unk0x00[0xC];
};
#pragma pack(push, 1)
struct Object_1412D1EB0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    Object_1412D1EB0_2 t18;                 // 0x18
    Object_1412D1EB0_3 t24;                 // 0x24
    char _unk0x34[0x4];
    Object_1412D1EB0_4 t38;                 // 0x38
    Object_1412D1EB0_5 t98;                 // 0x98
    unsigned char n120;                     // 0x120
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1412D1EB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    Object_1412D1EB0_2 t18;                 // 0x18
    Object_1412D1EB0_3 t24;                 // 0x24
    char _unk0x34[0x4];
    Object_1412D1EB0_4 t38;                 // 0x38
    Object_1412D1EB0_5 t98;                 // 0x98
    unsigned char n120;                     // 0x120
};
#pragma pack(pop)

void* sub_0000000141068610(void*, void*);   // 0x0000000141068610
void* sub_00000001412CED60(void*, void*);   // 0x00000001412CED60

// 0x00000001412D1EB0
void* sub_00000001412D1EB0(Object_1412D1EB0* pArg1, Object_1412D1EB0_1* pArg2)
{
    sub_0000000141068610(&pArg1->n00, &pArg2->n00);
    pArg1->p10 = pArg2->p10;
    pArg1->t18 = pArg2->t18;
    pArg1->t24 = pArg2->t24;
    pArg1->t38 = pArg2->t38;
    pArg1->t98 = pArg2->t98;
    sub_00000001412CED60(&pArg1->n120, &pArg2->n120);
    return pArg1;
}
