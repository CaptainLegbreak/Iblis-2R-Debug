// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145248540;
struct Object_145248540_1;
struct Object_145248540_2;
struct Object_145248540_2
{
    char _unk0x00[0x40];
};
struct Object_145248540_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_145248540_2 t10;                 // 0x10
    short n50;                              // 0x50
    char _unk0x52[0x6];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
};
struct Object_145248540
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_145248540_2 t10;                 // 0x10
    short n50;                              // 0x50
    char _unk0x52[0x6];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
};

void* sub_000000014524C390(void*, void*);   // 0x000000014524C390
void* sub_000000014524C820(void*, void*);   // 0x000000014524C820

// 0x0000000145248540
void* sub_0000000145248540(Object_145248540* pArg1, Object_145248540_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->t10 = pArg2->t10;
    pArg1->n50 = pArg2->n50;
    void* pLocal1 = &pArg1->n58;
    sub_000000014524C820(pLocal1, &pArg2->n58);
    void* pLocal2 = &pArg1->n68;
    sub_000000014524C390(pLocal2, &pArg2->n68);
    return pArg1;
}
