// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C2A70;
struct Object_1412C2A70_1;
struct Object_1412C2A70_2;
struct Object_1412C2A70_3;
struct Object_1412C2A70_4;
struct Object_1412C2A70_5;
struct Object_1412C2A70_5
{
    char _unk0x00[0x88];
};
struct Object_1412C2A70_4
{
    char _unk0x00[0x60];
};
struct Object_1412C2A70_3
{
    char _unk0x00[0x10];
};
struct Object_1412C2A70_2
{
    char _unk0x00[0xC];
};
#pragma pack(push, 1)
struct Object_1412C2A70_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    Object_1412C2A70_2 t18;                 // 0x18
    Object_1412C2A70_3 t24;                 // 0x24
    char _unk0x34[0x4];
    Object_1412C2A70_4 t38;                 // 0x38
    Object_1412C2A70_5 t98;                 // 0x98
    unsigned char n120;                     // 0x120
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1412C2A70
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    Object_1412C2A70_2 t18;                 // 0x18
    Object_1412C2A70_3 t24;                 // 0x24
    char _unk0x34[0x4];
    Object_1412C2A70_4 t38;                 // 0x38
    Object_1412C2A70_5 t98;                 // 0x98
    unsigned char n120;                     // 0x120
};
#pragma pack(pop)

void* sub_0000000141062F40(void*, void*);   // 0x0000000141062F40
void* sub_00000001412A3B80(void*, void*);   // 0x00000001412A3B80

// 0x00000001412C2A70
void* sub_00000001412C2A70(Object_1412C2A70* pArg1, Object_1412C2A70_1* pArg2)
{
    Object_1412C2A70* pLocal1 = pArg1;
    sub_0000000141062F40(pLocal1, &pArg2->n00);
    pArg1->p10 = pArg2->p10;
    pArg1->t18 = pArg2->t18;
    pArg1->t24 = pArg2->t24;
    pArg1->t38 = pArg2->t38;
    pArg1->t98 = pArg2->t98;
    void* pLocal2 = &pArg1->n120;
    sub_00000001412A3B80(pLocal2, &pArg2->n120);
    return pArg1;
}
