// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C3420;
struct Object_1412C3420_1;
struct Object_1412C3420_2;
struct Object_1412C3420_3;
struct Object_1412C3420_4;
struct Object_1412C3420_5;
struct Object_1412C3420_5
{
    char _unk0x00[0x8];
};
struct Object_1412C3420_4
{
    char _unk0x00[0xC];
};
struct Object_1412C3420_3
{
    char _unk0x00[0xC];
};
struct Object_1412C3420_2
{
    char _unk0x00[0x40];
};
#pragma pack(push, 1)
struct Object_1412C3420_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xBF];
    Object_1412C3420_2 tC0;                 // 0xC0
    unsigned char n100;                     // 0x100
    char _unk0x101[0x3];
    Object_1412C3420_3 t104;                // 0x104
    Object_1412C3420_4 t110;                // 0x110
    unsigned char n11C;                     // 0x11C
    char _unk0x11D[0x3];
    int n120;                               // 0x120
    Object_1412C3420_5 t124;                // 0x124
    char _unk0x12C[0x4];
    unsigned char n130;                     // 0x130
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1412C3420
{
    char _unk0x00[0xC0];
    Object_1412C3420_2 tC0;                 // 0xC0
    unsigned char n100;                     // 0x100
    char _unk0x101[0x3];
    Object_1412C3420_3 t104;                // 0x104
    Object_1412C3420_4 t110;                // 0x110
    unsigned char n11C;                     // 0x11C
    char _unk0x11D[0x3];
    int n120;                               // 0x120
    Object_1412C3420_5 t124;                // 0x124
    char _unk0x12C[0x4];
    unsigned char n130;                     // 0x130
};
#pragma pack(pop)

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_000000014101AF80(void*, void*);   // 0x000000014101AF80

// 0x00000001412C3420
void* sub_00000001412C3420(Object_1412C3420* pArg1, Object_1412C3420_1* pArg2)
{
    Object_1412C3420* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    pArg1->tC0 = pArg2->tC0;
    pArg1->n100 = pArg2->n100;
    pArg1->t104 = pArg2->t104;
    pArg1->t110 = pArg2->t110;
    pArg1->n11C = pArg2->n11C;
    pArg1->n120 = pArg2->n120;
    pArg1->t124 = pArg2->t124;
    void* pLocal2 = &pArg1->n130;
    sub_000000014101AF80(pLocal2, &pArg2->n130);
    return pArg1;
}
