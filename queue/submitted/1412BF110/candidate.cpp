// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412BF110;
struct Object_1412BF110_1;
struct Object_1412BF110_2;
struct Object_1412BF110_3;
struct Object_1412BF110_4;
struct Object_1412BF110_5;
struct Object_1412BF110_5
{
    char _unk0x00[0xC];
};
struct Object_1412BF110_4
{
    char _unk0x00[0xC];
};
struct Object_1412BF110_3
{
    char _unk0x00[0x40];
};
struct Object_1412BF110_2
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_1412BF110_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
    Object_1412BF110_2 t0C;                 // 0x0C
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    Object_1412BF110_3 tD0;                 // 0xD0
    unsigned char n110;                     // 0x110
    char _unk0x111[0x3];
    Object_1412BF110_4 t114;                // 0x114
    Object_1412BF110_5 t120;                // 0x120
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1412BF110
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    Object_1412BF110_2 t0C;                 // 0x0C
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    Object_1412BF110_3 tD0;                 // 0xD0
    unsigned char n110;                     // 0x110
    char _unk0x111[0x3];
    Object_1412BF110_4 t114;                // 0x114
    Object_1412BF110_5 t120;                // 0x120
};
#pragma pack(pop)

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_00000001412AEC60(void*, void*);   // 0x00000001412AEC60

// 0x00000001412BF110
void* sub_00000001412BF110(Object_1412BF110* pArg1, Object_1412BF110_1* pArg2)
{
    Object_1412BF110* pLocal1 = pArg1;
    sub_00000001412AEC60(pLocal1, &pArg2->n00);
    pArg1->n08 = pArg2->n08;
    pArg1->t0C = pArg2->t0C;
    void* pLocal2 = &pArg1->n18;
    sub_000000014052EDD0(pLocal2, &pArg2->n18);
    pArg1->tD0 = pArg2->tD0;
    pArg1->n110 = pArg2->n110;
    pArg1->t114 = pArg2->t114;
    pArg1->t120 = pArg2->t120;
    return pArg1;
}
