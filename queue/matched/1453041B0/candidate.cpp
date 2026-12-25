// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453041B0;
struct Object_1453041B0_1;
struct Object_1453041B0_2;
struct Object_1453089A0;
struct Object_1453041B0_2
{
    char _unk0x00[0x38];
};
struct Object_1453041B0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1453041B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    void* pA0;                              // 0xA0
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x17];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xF];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x7];
    void* pE0;                              // 0xE0
    void* pE8;                              // 0xE8
    unsigned char nF0;                      // 0xF0
};

void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001405BB990(void*);   // 0x00000001405BB990
void* sub_0000000141A08A00(void*);   // 0x0000000141A08A00
void* sub_00000001451AA4F0(void*);   // 0x00000001451AA4F0
void sub_00000001452FFDA0(void*, void*);   // 0x00000001452FFDA0
void* sub_0000000145303750(void*, void*, void*);   // 0x0000000145303750
void* sub_0000000145303DA0(void*);   // 0x0000000145303DA0
void* sub_0000000145303FA0(void*);   // 0x0000000145303FA0
void sub_00000001453043F0(void*);   // 0x00000001453043F0
void* sub_00000001453089A0(Object_1453089A0*, unsigned char*);   // 0x00000001453089A0

// 0x00000001453041B0
void* sub_00000001453041B0(Object_1453041B0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000141A08A00(&pArg1->n00);
    sub_0000000141A08A00(&pArg1->n28);
    sub_00000001405BB990(&pArg1->n50);
    sub_0000000145303DA0(&pArg1->n78);
    pArg1->pA0 = &((Object_1453041B0_1*)sub_00000001451AA4F0(pArg3))->n28;
    pArg1->nA8 = 0;
    sub_0000000140385710(&pArg1->nB0);
    sub_0000000145303FA0(&pArg1->nC8);
    pArg1->nD8 = 0;
    pArg1->pE0 = nullptr;
    pArg1->pE8 = nullptr;
    Object_1453041B0_2 tLocal1;
    sub_00000001452FFDA0(&pArg1->n78, sub_0000000145303750(&tLocal1, pArg2, pArg3));
    sub_00000001453043F0(&tLocal1);
    Object_1453089A0* pLocal2 = (Object_1453089A0*)(&pArg1->nF0);
    unsigned char nLocal3 = 0;
    sub_00000001453089A0(pLocal2, &nLocal3);
    return pArg1;
}
