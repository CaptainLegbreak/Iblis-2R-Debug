// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145249790;
struct Object_145249790_1;
struct Object_145249790_1
{
    char _unk0x00[0x10];
};
struct Object_145249790
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    Object_145249790_1 t20;                 // 0x20
    short n30;                              // 0x30
    char _unk0x32[0x6];
    unsigned char n38;                      // 0x38
};

void* sub_000000014524C390(void*, void*);   // 0x000000014524C390
void* sub_000000014524C820(void*, void*);   // 0x000000014524C820

// 0x0000000145249790
void* sub_0000000145249790(Object_145249790* pArg1, void* pArg2, void* pArg3, void** pArg4, Object_145249790_1* pArg5, short* pArg6, void* pArg7)
{
    Object_145249790* pLocal1 = pArg1;
    sub_000000014524C820(pLocal1, pArg2);
    pArg1->p10 = pArg3;
    pArg1->p18 = *pArg4;
    pArg1->t20 = *pArg5;
    pArg1->n30 = *pArg6;
    void* pLocal2 = &pArg1->n38;
    sub_000000014524C390(pLocal2, pArg7);
    return pArg1;
}
