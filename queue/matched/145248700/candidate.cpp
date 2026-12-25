// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145248700;
struct Object_145248700_1;
struct Object_145248700_1
{
    char _unk0x00[0x40];
};
struct Object_145248700
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_145248700_1 t10;                 // 0x10
    short n50;                              // 0x50
    char _unk0x52[0x6];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
};

void* sub_000000014524C390(void*, void*);   // 0x000000014524C390
void* sub_000000014524C820(void*, void*);   // 0x000000014524C820

// 0x0000000145248700
void* sub_0000000145248700(Object_145248700* pArg1, void* pArg2, void** pArg3, Object_145248700_1* pArg4, short* pArg5, void* pArg6, void* pArg7)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = *pArg3;
    pArg1->t10 = *pArg4;
    pArg1->n50 = *pArg5;
    void* pLocal1 = &pArg1->n58;
    sub_000000014524C820(pLocal1, pArg6);
    void* pLocal2 = &pArg1->n68;
    sub_000000014524C390(pLocal2, pArg7);
    return pArg1;
}
