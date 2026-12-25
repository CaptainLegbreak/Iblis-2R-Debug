// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FDDC40;
struct Object_142FDDC40_1;
struct Object_142FDDC40_2;
struct Object_142FDDC40_2
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_142FDDC40_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
    Object_142FDDC40_2 t0C;                 // 0x0C
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_142FDDC40
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    Object_142FDDC40_2 t0C;                 // 0x0C
};
#pragma pack(pop)

void* sub_0000000142FDDB00(void*, void*);   // 0x0000000142FDDB00

// 0x0000000142FDDC40
void* sub_0000000142FDDC40(Object_142FDDC40* pArg1, Object_142FDDC40_1* pArg2)
{
    Object_142FDDC40* pLocal1 = pArg1;
    sub_0000000142FDDB00(pLocal1, &pArg2->n00);
    pArg1->n08 = pArg2->n08;
    pArg1->t0C = pArg2->t0C;
    return pArg1;
}
