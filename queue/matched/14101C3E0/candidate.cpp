// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101C3E0;
struct Object_14101C3E0_1;
struct Object_14101C3E0_2;
struct Object_14101C3E0_2
{
    char _unk0x00[0x10];
};
struct Object_14101C3E0_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_14101C3E0
{
    int n00;                                // 0x00
    void* p04;                              // 0x04
    void* p0C;                              // 0x0C
    void* p14;                              // 0x14
    void* p1C;                              // 0x1C
    Object_14101C3E0_1 t24;                 // 0x24
    Object_14101C3E0_2 t34;                 // 0x34
    char _unk0x44[0x4];
    void* p48;                              // 0x48
    float f50;                              // 0x50
};
#pragma pack(pop)

// 0x000000014101C3E0
void* sub_000000014101C3E0(Object_14101C3E0* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, Object_14101C3E0_1* pArg7, Object_14101C3E0_2* pArg8, void* pArg9, float fArg10)
{
    pArg1->n00 = nArg2;
    pArg1->p04 = pArg3;
    pArg1->p0C = pArg4;
    pArg1->p14 = pArg5;
    pArg1->p1C = pArg6;
    pArg1->t24 = *pArg7;
    pArg1->t34 = *pArg8;
    pArg1->p48 = pArg9;
    pArg1->f50 = fArg10;
    return pArg1;
}
