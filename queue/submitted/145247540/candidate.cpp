// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145247540;
struct Object_145247540_1;
struct Object_145247540_1
{
    char _unk0x00[0x10];
};
struct Object_145247540
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    void* p20;                              // 0x20
    Object_145247540_1 t28;                 // 0x28
    short n38;                              // 0x38
};

void* sub_000000014524C390(void*, void*);   // 0x000000014524C390

// 0x0000000145247540
void* sub_0000000145247540(Object_145247540* pArg1, void* pArg2, void** pArg3, void* pArg4, void** pArg5, Object_145247540_1* pArg6, short* pArg7)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = *pArg3;
    void* pLocal1 = &pArg1->n10;
    sub_000000014524C390(pLocal1, pArg4);
    pArg1->p20 = *pArg5;
    pArg1->t28 = *pArg6;
    pArg1->n38 = *pArg7;
    return pArg1;
}
