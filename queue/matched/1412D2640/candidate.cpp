// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D2640;
struct Object_1412D2640_1;
struct Object_1412D2640_2;
struct Object_1412D2640_3;
struct Object_1412D2640_4;
struct Object_1412D2640_5;
struct Object_1412D2640_5
{
    char _unk0x00[0x6];
};
struct Object_1412D2640_4
{
    char _unk0x00[0x14];
};
struct Object_1412D2640_3
{
    char _unk0x00[0xC];
};
struct Object_1412D2640_1
{
    char _unk0x00[0xC];
};
struct Object_1412D2640_2
{
    Object_1412D2640_1 t00;                 // 0x00
    Object_1412D2640_3 t0C;                 // 0x0C
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x57];
    Object_1412D2640_4 t140;                // 0x140
    Object_1412D2640_5 t154;                // 0x154
};
struct Object_1412D2640
{
    Object_1412D2640_1 t00;                 // 0x00
    Object_1412D2640_3 t0C;                 // 0x0C
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x57];
    Object_1412D2640_4 t140;                // 0x140
    Object_1412D2640_5 t154;                // 0x154
};

void* Inner_1404B0A80(void*, void*);   // 0x00000001405D9CC0
void* MoveFrom(void*, void*);   // 0x0000000140FA5040
void* SharedPtr_140846080(void*, void*);   // 0x0000000141068790

// 0x00000001412D2640
void* sub_00000001412D2640(Object_1412D2640* pArg1, Object_1412D2640_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t0C = pArg2->t0C;
    MoveFrom(&pArg1->n18, &pArg2->n18);
    pArg1->nD0 = pArg2->nD0;
    SharedPtr_140846080(&pArg1->nD8, &pArg2->nD8);
    Inner_1404B0A80(&pArg1->nE8, &pArg2->nE8);
    pArg1->t140 = pArg2->t140;
    pArg1->t154 = pArg2->t154;
    return pArg1;
}
