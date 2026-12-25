// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145249500;
struct Object_145249500_1;
struct Object_145249500_1
{
    char _unk0x00[0x10];
};
struct Object_145249500
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_145249500_1 t18;                 // 0x18
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned char n30;                      // 0x30
};

void* sub_000000014524C390(void*, void*);   // 0x000000014524C390

// 0x0000000145249500
void* sub_0000000145249500(Object_145249500* pArg1, void* pArg2, void** pArg3, void** pArg4, Object_145249500_1* pArg5, short* pArg6, void* pArg7)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = *pArg3;
    pArg1->p10 = *pArg4;
    pArg1->t18 = *pArg5;
    pArg1->n28 = *pArg6;
    void* pLocal1 = &pArg1->n30;
    sub_000000014524C390(pLocal1, pArg7);
    return pArg1;
}
