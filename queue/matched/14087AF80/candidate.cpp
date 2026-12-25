// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068ADC0_1;
struct Object_14087AF80;
struct Object_14087AF80_1;
struct Object_14087AF80_10;
struct Object_14087AF80_11;
struct Object_14087AF80_12;
struct Object_14087AF80_2;
struct Object_14087AF80_3;
struct Object_14087AF80_4;
struct Object_14087AF80_5;
struct Object_14087AF80_6;
struct Object_14087AF80_7;
struct Object_14087AF80_8;
struct Object_14087AF80_9;
struct Object_140880A40_1;
struct Object_14087AF80_12
{
    unsigned char n00;                      // 0x00
};
struct Object_14087AF80_11
{
    char _unk0x00[0x40];
};
struct Object_14087AF80_10
{
    char _unk0x00[0x28];
    Object_14087AF80_9* p28;                // 0x28
};
struct Object_14087AF80_9
{
    char _unk0x00[0x8C];
};
struct Object_14087AF80_8
{
    char _unk0x00[0x40];
};
struct Object_14087AF80_7
{
    char _unk0x00[0x20];
    Object_14087AF80_5* p20;                // 0x20
};
struct Object_14087AF80_6
{
    char _unk0x00[0x18];
    Object_14087AF80_5* p18;                // 0x18
};
struct Object_14087AF80_5
{
    char _unk0x00[0x8C];
};
struct Object_14087AF80_4
{
    char _unk0x00[0x40];
};
struct Object_14087AF80_3
{
    char _unk0x00[0x28];
    Object_14087AF80_1* p28;                // 0x28
};
struct Object_14087AF80_2
{
    char _unk0x00[0x20];
    Object_14087AF80_1* p20;                // 0x20
};
struct Object_14087AF80_1
{
    char _unk0x00[0x8C];
};
struct Object_14087AF80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x9F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xD7];
    int n178;                               // 0x178
};

void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
float sub_0000000140679B30(void*);   // 0x0000000140679B30
void* sub_000000014068ADC0(Object_14068ADC0_1*);   // 0x000000014068ADC0
void sub_000000014087FD80(void*, void*, unsigned char);   // 0x000000014087FD80
void* sub_00000001408801C0(void*, void*);   // 0x00000001408801C0
void* sub_0000000140880580(void*);   // 0x0000000140880580
void* sub_0000000140880A40(Object_140880A40_1*);   // 0x0000000140880A40
void* sub_0000000140880AA0(void*);   // 0x0000000140880AA0
bool sub_0000000140880B60(void*);   // 0x0000000140880B60
void* sub_0000000140880BF0(void*);   // 0x0000000140880BF0
void sub_0000000140880DC0(void*, void*);   // 0x0000000140880DC0
void* sub_00000001408F1CB0(void*, unsigned char, void*);   // 0x00000001408F1CB0
void* sub_000000014095E160(unsigned char);   // 0x000000014095E160

// 0x000000014087AF80
void sub_000000014087AF80(Object_14087AF80* pArg1, unsigned char nArg2)
{
    if (pArg1->n00 || sub_0000000140880B60(sub_000000014095E160(nArg2)))
        return;
    pArg1->n178 = 0;
    unsigned char nLocal1 = 0;
    for (Object_14087AF80_1* pLocal2 = ((Object_14087AF80_2*)sub_000000014095E160(nArg2))->p20; pLocal2 != ((Object_14087AF80_3*)sub_000000014095E160(nArg2))->p28; ++pLocal2)
    {
        nLocal1 = 1;
        void* pLocal3 = &pArg1->nA0;
        void* pLocal4 = sub_00000001408801C0(pLocal3, (void*)(unsigned long long)(unsigned int)nLocal1);
        Object_14087AF80_4 tLocal5;
        void* pLocal6 = sub_00000001408F1CB0(&tLocal5, nArg2, pLocal2);
        sub_0000000140880DC0(pLocal4, pLocal6);
        sub_0000000140679B30(&tLocal5);
        void* pLocal7 = &pArg1->nA0;
        int nLocal8 = (int)sub_0000000140363840(sub_0000000140880580(sub_0000000140880A40((Object_140880A40_1*)sub_00000001408801C0(pLocal7, (void*)(unsigned long long)(unsigned int)nLocal1))));
        pArg1->n178 = *(int*)sub_00000001403BE2E0(&pArg1->n178, &nLocal8);
    }
    for (Object_14087AF80_5* pLocal9 = ((Object_14087AF80_6*)sub_000000014095E160(nArg2))->p18; pLocal9 != ((Object_14087AF80_7*)sub_000000014095E160(nArg2))->p20; ++pLocal9)
    {
        nLocal1 = 2;
        void* pLocal10 = &pArg1->nA0;
        void* pLocal11 = sub_00000001408801C0(pLocal10, (void*)2);
        Object_14087AF80_8 tLocal12;
        void* pLocal13 = sub_00000001408F1CB0(&tLocal12, nArg2, pLocal9);
        sub_0000000140880DC0(pLocal11, pLocal13);
        sub_0000000140679B30(&tLocal12);
        void* pLocal14 = &pArg1->nA0;
        int nLocal15 = (int)sub_0000000140363840(sub_0000000140880580(sub_0000000140880A40((Object_140880A40_1*)sub_00000001408801C0(pLocal14, (void*)(unsigned long long)(unsigned int)nLocal1))));
        pArg1->n178 = *(int*)sub_00000001403BE2E0(&pArg1->n178, &nLocal15);
    }
    for (Object_14087AF80_9* pLocal16 = ((Object_14087AF80_10*)sub_000000014095E160(nArg2))->p28; (void*)pLocal16 != (void*)sub_000000014068ADC0((Object_14068ADC0_1*)sub_000000014095E160(nArg2)); ++pLocal16)
    {
        nLocal1 = 3;
        void* pLocal17 = &pArg1->nA0;
        void* pLocal18 = sub_00000001408801C0(pLocal17, (void*)3);
        Object_14087AF80_11 tLocal19;
        void* pLocal20 = sub_00000001408F1CB0(&tLocal19, nArg2, pLocal16);
        sub_0000000140880DC0(pLocal18, pLocal20);
        sub_0000000140679B30(&tLocal19);
        void* pLocal21 = &pArg1->nA0;
        int nLocal22 = (int)sub_0000000140363840(sub_0000000140880580(sub_0000000140880A40((Object_140880A40_1*)sub_00000001408801C0(pLocal21, (void*)(unsigned long long)(unsigned int)nLocal1))));
        pArg1->n178 = *(int*)sub_00000001403BE2E0(&pArg1->n178, &nLocal22);
    }
    Object_14087AF80_12 tLocal23 = {};
    unsigned char nLocal24 = tLocal23.n00;
    unsigned char nLocal25 = nLocal24;
    void* pLocal26 = &pArg1->nA0;
    void* pLocal27 = sub_0000000140880BF0(sub_00000001408801C0(pLocal26, (void*)1));
    void* pLocal28 = &pArg1->nA0;
    void* pLocal29 = sub_0000000140880AA0(sub_00000001408801C0(pLocal28, (void*)1));
    sub_000000014087FD80(pLocal29, pLocal27, nLocal25);
    unsigned char nLocal30 = tLocal23.n00;
    unsigned char nLocal31 = nLocal30;
    void* pLocal32 = &pArg1->nA0;
    void* pLocal33 = sub_0000000140880BF0(sub_00000001408801C0(pLocal32, (void*)2));
    void* pLocal34 = &pArg1->nA0;
    void* pLocal35 = sub_0000000140880AA0(sub_00000001408801C0(pLocal34, (void*)2));
    sub_000000014087FD80(pLocal35, pLocal33, nLocal31);
    unsigned char nLocal36 = tLocal23.n00;
    unsigned char nLocal37 = nLocal36;
    void* pLocal38 = &pArg1->nA0;
    void* pLocal39 = sub_0000000140880BF0(sub_00000001408801C0(pLocal38, (void*)3));
    void* pLocal40 = &pArg1->nA0;
    void* pLocal41 = sub_0000000140880AA0(sub_00000001408801C0(pLocal40, (void*)3));
    sub_000000014087FD80(pLocal41, pLocal39, nLocal37);
    pArg1->n178 += 3;
    pArg1->n00 = 1;
}
