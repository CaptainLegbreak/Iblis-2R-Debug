// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14093C370;
struct Object_14093C370_1;
struct Object_14093C370_2;
struct Object_14093C370_3;
struct Object_14093C370_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093C370_2
{
    void* _unk0x00[3];
};
struct Object_14093C370_1
{
    void* _unk0x00[6];
};
struct Object_14093C370
{
    void* _unk0x00[3];
};

void* sub_000000014039A170(void*);   // 0x000000014039A170
void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140937F30(void*, void*);   // 0x0000000140937F30
void* sub_0000000140940BD0(void*, void*);   // 0x0000000140940BD0
void* sub_0000000140941440(void*);   // 0x0000000140941440
void* sub_0000000140941910(void*);   // 0x0000000140941910
void sub_0000000140942E60(void*, void*, void*, void*, unsigned char);   // 0x0000000140942E60
void* sub_0000000140943A10(void*, void*);   // 0x0000000140943A10
void* sub_0000000140945C20(void*, void*);   // 0x0000000140945C20
void* sub_0000000140945C80(void*);   // 0x0000000140945C80
void sub_0000000140947E90(void*);   // 0x0000000140947E90
void sub_000000014095B6F0(void*, void*);   // 0x000000014095B6F0

// 0x000000014093C370
void* sub_000000014093C370(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093C370 tLocal1;
    sub_0000000140945C80(&tLocal1);
    Object_14093C370_1 tLocal2;
    Object_14093C370_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)208, sub_0000000140937F30(pLocal3, *(void**)sub_0000000140943A10(&pLocal4, &tLocal1)));
    sub_0000000140945C20(pArg1, &tLocal1);
    sub_0000000140947E90(&tLocal1);
    return pArg1;
    Object_14093C370_2 tLocal5;
    sub_0000000140945C80(&tLocal5);
    sub_000000014095B6F0(&tLocal5, sub_000000014039A170(&tLocal1));
    Object_14093C370_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940BD0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140941910(&tLocal1);
    void* pLocal15 = sub_0000000140941440(&tLocal1);
    void* pLocal16;
    sub_0000000140942E60(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140945C20(pArg1, &tLocal5);
    sub_0000000140947E90(&tLocal5);
    sub_0000000140947E90(&tLocal1);
    return pArg1;
}
