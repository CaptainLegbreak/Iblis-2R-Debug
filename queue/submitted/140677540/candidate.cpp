// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140677540;
struct Object_140677540_1;
struct Object_140677540_2;
struct Object_140677540_3;
struct Object_140677540_3
{
    char _unk0x00[0x14];
};
struct Object_140677540_2
{
    char _unk0x00[0x60];
};
struct Object_140677540_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    Object_140677540_2 t40;                 // 0x40
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x5F];
    int n160;                               // 0x160
    Object_140677540_3 t164;                // 0x164
    int n178;                               // 0x178
};
struct Object_140677540
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    Object_140677540_2 t40;                 // 0x40
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x5F];
    int n160;                               // 0x160
    Object_140677540_3 t164;                // 0x164
    int n178;                               // 0x178
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001406745C0(void*, void*);   // 0x00000001406745C0
void* sub_00000001406746C0(void*, void*);   // 0x00000001406746C0

// 0x0000000140677540
void* sub_0000000140677540(Object_140677540* pArg1, Object_140677540_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->p08 = pArg2->p08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140335390(pLocal1, &pArg2->n10);
    pArg1->n38 = pArg2->n38;
    pArg1->t40 = pArg2->t40;
    void* pLocal2 = &pArg1->nA0;
    sub_00000001406746C0(pLocal2, &pArg2->nA0);
    void* pLocal3 = &pArg1->n100;
    sub_00000001406745C0(pLocal3, &pArg2->n100);
    pArg1->n160 = pArg2->n160;
    pArg1->t164 = pArg2->t164;
    pArg1->n178 = pArg2->n178;
    return pArg1;
}
