// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145249EB0;
struct Object_145249EB0_1;
struct Object_145249EB0_1
{
    char _unk0x00[0x40];
};
struct Object_145249EB0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    Object_145249EB0_1 t20;                 // 0x20
    short n60;                              // 0x60
    char _unk0x62[0x6];
    unsigned char n68;                      // 0x68
};

void* sub_000000014524C390(void*, void*);   // 0x000000014524C390
void* sub_000000014524C820(void*, void*);   // 0x000000014524C820

// 0x0000000145249EB0
void* sub_0000000145249EB0(Object_145249EB0* pArg1, void* pArg2, void* pArg3, void** pArg4, Object_145249EB0_1* pArg5, short* pArg6, void* pArg7)
{
    Object_145249EB0* pLocal1 = pArg1;
    sub_000000014524C820(pLocal1, pArg2);
    pArg1->p10 = pArg3;
    pArg1->p18 = *pArg4;
    pArg1->t20 = *pArg5;
    pArg1->n60 = *pArg6;
    void* pLocal2 = &pArg1->n68;
    sub_000000014524C390(pLocal2, pArg7);
    return pArg1;
}
