// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14093C8D0;
struct Object_14093C8D0_1;
struct Object_14093C8D0_2;
struct Object_14093C8D0_3;
struct Object_14093C8D0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093C8D0_2
{
    void* _unk0x00[3];
};
struct Object_14093C8D0_1
{
    void* _unk0x00[6];
};
struct Object_14093C8D0
{
    void* _unk0x00[3];
};

void* sub_000000014039A1B0(void*);   // 0x000000014039A1B0
void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140938040(void*, void*);   // 0x0000000140938040
void* sub_0000000140940C30(void*, void*);   // 0x0000000140940C30
void* sub_0000000140941480(void*);   // 0x0000000140941480
void* sub_0000000140941950(void*);   // 0x0000000140941950
void sub_0000000140943080(void*, void*, void*, void*, unsigned char);   // 0x0000000140943080
void* sub_0000000140943A40(void*, void*);   // 0x0000000140943A40
void* sub_0000000140945DA0(void*, void*);   // 0x0000000140945DA0
void* sub_0000000140945E00(void*);   // 0x0000000140945E00
void sub_0000000140947F10(void*);   // 0x0000000140947F10
void sub_000000014095B870(void*, void*);   // 0x000000014095B870

// 0x000000014093C8D0
void* sub_000000014093C8D0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093C8D0 tLocal1;
    sub_0000000140945E00(&tLocal1);
    Object_14093C8D0_1 tLocal2;
    Object_14093C8D0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)300, sub_0000000140938040(pLocal3, *(void**)sub_0000000140943A40(&pLocal4, &tLocal1)));
    sub_0000000140945DA0(pArg1, &tLocal1);
    sub_0000000140947F10(&tLocal1);
    return pArg1;
    Object_14093C8D0_2 tLocal5;
    sub_0000000140945E00(&tLocal5);
    sub_000000014095B870(&tLocal5, sub_000000014039A1B0(&tLocal1));
    Object_14093C8D0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940C30(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140941950(&tLocal1);
    void* pLocal15 = sub_0000000140941480(&tLocal1);
    void* pLocal16;
    sub_0000000140943080(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140945DA0(pArg1, &tLocal5);
    sub_0000000140947F10(&tLocal5);
    sub_0000000140947F10(&tLocal1);
    return pArg1;
}
