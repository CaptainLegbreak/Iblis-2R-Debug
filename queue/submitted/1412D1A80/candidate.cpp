// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D1A80;
struct Object_1412D1A80_1;
struct Object_1412D1A80_2;
struct Object_1412D1A80_1
{
    char _unk0x00[0x20];
};
struct Object_1412D1A80_2
{
    Object_1412D1A80_1 t00;                 // 0x00
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x97];
    int nC0;                                // 0xC0
    float fC4;                              // 0xC4
    int nC8;                                // 0xC8
    float fCC;                              // 0xCC
    unsigned char nD0;                      // 0xD0
};
struct Object_1412D1A80
{
    Object_1412D1A80_1 t00;                 // 0x00
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x97];
    int nC0;                                // 0xC0
    float fC4;                              // 0xC4
    int nC8;                                // 0xC8
    float fCC;                              // 0xCC
    unsigned char nD0;                      // 0xD0
};

void* MoveFrom(void*, void*);   // 0x00000001412CEF70

// 0x00000001412D1A80
void* sub_00000001412D1A80(Object_1412D1A80* pArg1, Object_1412D1A80_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->p20 = pArg2->p20;
    MoveFrom(&pArg1->n28, &pArg2->n28);
    pArg1->nC0 = pArg2->nC0;
    pArg1->fC4 = pArg2->fC4;
    pArg1->nC8 = pArg2->nC8;
    pArg1->fCC = pArg2->fCC;
    pArg1->nD0 = pArg2->nD0;
    return pArg1;
}
