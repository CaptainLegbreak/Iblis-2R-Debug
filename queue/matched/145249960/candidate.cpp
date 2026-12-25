// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145249960;
struct Object_145249960_1;
struct Object_145249960_2;
struct Object_145249960_3;
struct Object_145249960_3
{
    char _unk0x00[0x50];
};
struct Object_145249960_2
{
    char _unk0x00[0x40];
};
struct Object_145249960_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_145249960_2 t18;                 // 0x18
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    Object_145249960_3 t78;                 // 0x78
    short nC8;                              // 0xC8
};
struct Object_145249960
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_145249960_2 t18;                 // 0x18
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    Object_145249960_3 t78;                 // 0x78
    short nC8;                              // 0xC8
};

void* sub_000000014524C390(void*, void*);   // 0x000000014524C390
void* sub_000000014524C820(void*, void*);   // 0x000000014524C820

// 0x0000000145249960
void* sub_0000000145249960(Object_145249960* pArg1, Object_145249960_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->p10 = pArg2->p10;
    pArg1->t18 = pArg2->t18;
    void* pLocal1 = &pArg1->n58;
    sub_000000014524C820(pLocal1, &pArg2->n58);
    void* pLocal2 = &pArg1->n68;
    sub_000000014524C390(pLocal2, &pArg2->n68);
    pArg1->t78 = pArg2->t78;
    pArg1->nC8 = pArg2->nC8;
    return pArg1;
}
