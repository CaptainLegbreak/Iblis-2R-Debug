// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101BE60;
struct Object_14101BE60_1;
struct Object_14101BE60_2;
struct Object_14101BE60_3;
struct Object_14101BE60_4;
struct Object_14101BE60_4
{
    char _unk0x00[0x8];
};
struct Object_14101BE60_3
{
    char _unk0x00[0xC];
};
struct Object_14101BE60_2
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_14101BE60_1
{
    void* p00;                              // 0x00
    Object_14101BE60_2 t08;                 // 0x08
    Object_14101BE60_3 t10;                 // 0x10
    Object_14101BE60_4 t1C;                 // 0x1C
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_14101BE60
{
    void* p00;                              // 0x00
    Object_14101BE60_2 t08;                 // 0x08
    Object_14101BE60_3 t10;                 // 0x10
    Object_14101BE60_4 t1C;                 // 0x1C
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
};
#pragma pack(pop)

void* sub_000000014101A5A0(void*, void*);   // 0x000000014101A5A0

// 0x000000014101BE60
void* sub_000000014101BE60(Object_14101BE60* pArg1, Object_14101BE60_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->t08 = pArg2->t08;
    pArg1->t10 = pArg2->t10;
    pArg1->t1C = pArg2->t1C;
    void* pLocal1 = &pArg1->n28;
    sub_000000014101A5A0(pLocal1, &pArg2->n28);
    return pArg1;
}
