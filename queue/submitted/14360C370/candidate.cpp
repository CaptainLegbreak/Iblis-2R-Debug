// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14360C370;
struct Object_14360C370_1;
struct Object_14360C370_2;
struct Object_14360C370_3;
struct Object_14360C370_4;
struct Object_14360C370_5;
struct Object_14360C370_5
{
    char _unk0x00[0x10];
};
struct Object_14360C370_4
{
    char _unk0x00[0x10];
};
struct Object_14360C370_3
{
    char _unk0x00[0x28];
};
struct Object_14360C370_2
{
    char _unk0x00[0x28];
};
struct Object_14360C370_1
{
    char _unk0x00[0x28];
    Object_14360C370_2 t28;                 // 0x28
    void* p50;                              // 0x50
    int n58;                                // 0x58
    unsigned char n5C;                      // 0x5C
    unsigned char n5D;                      // 0x5D
    char _unk0x5E[0x2];
    void* p60;                              // 0x60
    Object_14360C370_3 t68;                 // 0x68
    Object_14360C370_4 t90;                 // 0x90
    Object_14360C370_5 tA0;                 // 0xA0
};
struct Object_14360C370
{
    char _unk0x00[0x28];
    Object_14360C370_2 t28;                 // 0x28
    void* p50;                              // 0x50
    int n58;                                // 0x58
    unsigned char n5C;                      // 0x5C
    unsigned char n5D;                      // 0x5D
    char _unk0x5E[0x2];
    void* p60;                              // 0x60
    Object_14360C370_3 t68;                 // 0x68
    Object_14360C370_4 t90;                 // 0x90
    Object_14360C370_5 tA0;                 // 0xA0
};

void* sub_000000014360C560(void*, void*);   // 0x000000014360C560

// 0x000000014360C370
void* sub_000000014360C370(Object_14360C370* pArg1, Object_14360C370_1* pArg2)
{
    sub_000000014360C560(pArg1, pArg2);
    pArg1->t28 = pArg2->t28;
    pArg1->p50 = pArg2->p50;
    pArg1->n58 = pArg2->n58;
    pArg1->n5C = pArg2->n5C;
    pArg1->n5D = pArg2->n5D;
    pArg1->p60 = pArg2->p60;
    pArg1->t68 = pArg2->t68;
    pArg1->t90 = pArg2->t90;
    pArg1->tA0 = pArg2->tA0;
    return pArg1;
}
