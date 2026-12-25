// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145249BA0;
struct Object_145249BA0_1;
struct Object_145249BA0_2;
struct Object_145249BA0_2
{
    char _unk0x00[0x50];
};
struct Object_145249BA0_1
{
    char _unk0x00[0x40];
};
struct Object_145249BA0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_145249BA0_1 t18;                 // 0x18
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    Object_145249BA0_2 t78;                 // 0x78
    short nC8;                              // 0xC8
};

void* sub_000000014524C390(void*, void*);   // 0x000000014524C390
void* sub_000000014524C820(void*, void*);   // 0x000000014524C820

// 0x0000000145249BA0
void* sub_0000000145249BA0(Object_145249BA0* pArg1, void* pArg2, void** pArg3, void** pArg4, Object_145249BA0_1* pArg5, void* pArg6, void* pArg7, Object_145249BA0_2* pArg8, short* pArg9)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = *pArg3;
    pArg1->p10 = *pArg4;
    pArg1->t18 = *pArg5;
    void* pLocal1 = &pArg1->n58;
    sub_000000014524C820(pLocal1, pArg6);
    void* pLocal2 = &pArg1->n68;
    sub_000000014524C390(pLocal2, pArg7);
    pArg1->t78 = *pArg8;
    pArg1->nC8 = *pArg9;
    return pArg1;
}
