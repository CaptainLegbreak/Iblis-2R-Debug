// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14093C620;
struct Object_14093C620_1;
struct Object_14093C620_2;
struct Object_14093C620_3;
struct Object_14093C620_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093C620_2
{
    void* _unk0x00[3];
};
struct Object_14093C620_1
{
    void* _unk0x00[6];
};
struct Object_14093C620
{
    void* _unk0x00[3];
};

void* sub_000000014039A190(void*);   // 0x000000014039A190
void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140937E20(void*, void*);   // 0x0000000140937E20
void* sub_0000000140940C00(void*, void*);   // 0x0000000140940C00
void* sub_0000000140941460(void*);   // 0x0000000140941460
void* sub_0000000140941930(void*);   // 0x0000000140941930
void sub_0000000140942F70(void*, void*, void*, void*, unsigned char);   // 0x0000000140942F70
void* sub_0000000140943880(void*, void*);   // 0x0000000140943880
void* sub_0000000140945D10(void*, void*);   // 0x0000000140945D10
void* sub_0000000140945D70(void*);   // 0x0000000140945D70
void sub_0000000140947EF0(void*);   // 0x0000000140947EF0
void sub_000000014095B7B0(void*, void*);   // 0x000000014095B7B0

// 0x000000014093C620
void* sub_000000014093C620(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093C620 tLocal1;
    sub_0000000140945D70(&tLocal1);
    Object_14093C620_1 tLocal2;
    Object_14093C620_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)748, sub_0000000140937E20(pLocal3, *(void**)sub_0000000140943880(&pLocal4, &tLocal1)));
    sub_0000000140945D10(pArg1, &tLocal1);
    sub_0000000140947EF0(&tLocal1);
    return pArg1;
    Object_14093C620_2 tLocal5;
    sub_0000000140945D70(&tLocal5);
    sub_000000014095B7B0(&tLocal5, sub_000000014039A190(&tLocal1));
    Object_14093C620_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940C00(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140941930(&tLocal1);
    void* pLocal15 = sub_0000000140941460(&tLocal1);
    void* pLocal16;
    sub_0000000140942F70(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140945D10(pArg1, &tLocal5);
    sub_0000000140947EF0(&tLocal5);
    sub_0000000140947EF0(&tLocal1);
    return pArg1;
}
