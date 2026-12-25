// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C78E0;
struct Object_1406C78E0_1;
struct Object_1406C78E0_2;
struct Object_1406C78E0_2
{
    char _unk0x00[0xC];
};
#pragma pack(push, 1)
struct Object_1406C78E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    void* p14;                              // 0x14
    Object_1406C78E0_2 t1C;                 // 0x1C
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406C78E0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    void* p14;                              // 0x14
    Object_1406C78E0_2 t1C;                 // 0x1C
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};
#pragma pack(pop)

void* sub_000000014060BAD0(void*, void*);   // 0x000000014060BAD0

// 0x00000001406C78E0
void* sub_00000001406C78E0(Object_1406C78E0* pArg1, Object_1406C78E0_1* pArg2)
{
    Object_1406C78E0* pLocal1 = pArg1;
    sub_000000014060BAD0(pLocal1, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    pArg1->p14 = pArg2->p14;
    pArg1->t1C = pArg2->t1C;
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->f30 = pArg2->f30;
    return pArg1;
}
