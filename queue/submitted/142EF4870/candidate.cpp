// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142EF4870;
struct Object_142EF4870_1;
struct Object_142EF4870_2;
struct Object_142EF4870_3;
struct Object_142EF4870_4;
struct Object_142EF4870_5;
struct Object_142EF4870
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    char _unk0x16[0x2];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_142EF4870_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* p10;                          // 0x10
    void* _unk0x18[1];
};
struct Object_142EF4870_2
{
    char _unk0x00[0x10];
    Object_142EF4870_4* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_142EF4870_3
{
    char _unk0x00[0x98];
    void* p98;                          // 0x98
    char _unk0xA0[0x30];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x8];
    void* pE0;                          // 0xE0
};
struct Object_142EF4870_4
{
    Object_142EF4870_3* p00;            // 0x00
};
struct Object_142EF4870_5
{
    void* _unk0x00[2];
};

void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void sub_0000000142EF4820(void*);   // 0x0000000142EF4820
void sub_0000000142EF8010(void*);   // 0x0000000142EF8010

// 0x0000000142EF4870
void* sub_0000000142EF4870(Object_142EF4870* pArg1, Object_142EF4870_2* pArg2, void* pArg3)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 3;
    pArg1->n15 = 1;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    Object_142EF4870_1 tLocal1;
    sub_0000000142EF4820(&tLocal1.p10);
    tLocal1.p10 = pArg2->p18;
    void* pLocal2;
    sub_000000014101EE10(&pLocal2, pArg3);
    void* pLocal3 = pArg2->p10;
    void* pLocal4;
    ((void (*)(void*, void*, void*, void*))pArg2->p10->p00->pD0)(pLocal3, &pLocal4, &tLocal1.p10, &pArg1->p00);
    void* pLocal5 = pArg2->p10;
    ((void (*)(void*, void*))pArg2->p10->p00->pE0)(pLocal5, pArg1->p00);
    sub_0000000142EF8010(&tLocal1);
    tLocal1.p00 = pArg2->p18;
    sub_000000014101EE10(&tLocal1.n08, pArg3);
    void* pLocal6 = pArg2->p10;
    Object_142EF4870_5 tLocal7;
    ((void (*)(void*, void*, void*, void*))pArg2->p10->p00->p98)(pLocal6, &tLocal7, &tLocal1, &pArg1->p08);
    return pArg1;
}
