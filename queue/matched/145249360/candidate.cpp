// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145249360;
struct Object_145249360_1;
struct Object_145249360_2;
struct Object_145249360_2
{
    char _unk0x00[0x10];
};
struct Object_145249360_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_145249360_2 t18;                 // 0x18
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned char n30;                      // 0x30
};
struct Object_145249360
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_145249360_2 t18;                 // 0x18
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned char n30;                      // 0x30
};

void* sub_000000014524C390(void*, void*);   // 0x000000014524C390

// 0x0000000145249360
void* sub_0000000145249360(Object_145249360* pArg1, Object_145249360_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->p10 = pArg2->p10;
    pArg1->t18 = pArg2->t18;
    pArg1->n28 = pArg2->n28;
    void* pLocal1 = &pArg1->n30;
    sub_000000014524C390(pLocal1, &pArg2->n30);
    return pArg1;
}
