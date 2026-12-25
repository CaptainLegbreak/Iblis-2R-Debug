// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14097BFD0;
struct Object_14097BFD0_1;
struct Object_14097BFD0_2;
struct Object_14097BFD0_3;
struct Object_14097BFD0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097BFD0_2
{
    void* _unk0x00[3];
};
struct Object_14097BFD0_1
{
    void* _unk0x00[6];
};
struct Object_14097BFD0
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140946370(void*);   // 0x0000000140946370
void sub_0000000140948270(void*);   // 0x0000000140948270
void* sub_0000000140974B90(void*, void*);   // 0x0000000140974B90
void* sub_0000000140982750(void*, void*);   // 0x0000000140982750
void* sub_0000000140983650(void*);   // 0x0000000140983650
void* sub_0000000140983EA0(void*);   // 0x0000000140983EA0
void sub_0000000140985F20(void*, void*, void*, void*, unsigned char);   // 0x0000000140985F20
void* sub_0000000140986D30(void*, void*);   // 0x0000000140986D30
void* sub_0000000140989D00(void*, void*);   // 0x0000000140989D00
void sub_000000014099E340(void*, void*);   // 0x000000014099E340
void* sub_00000001409A1BD0(void*);   // 0x00000001409A1BD0

// 0x000000014097BFD0
void* sub_000000014097BFD0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097BFD0 tLocal1;
    sub_0000000140946370(&tLocal1);
    Object_14097BFD0_1 tLocal2;
    Object_14097BFD0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)72, sub_0000000140974B90(pLocal3, *(void**)sub_0000000140986D30(&pLocal4, &tLocal1)));
    sub_0000000140989D00(pArg1, &tLocal1);
    sub_0000000140948270(&tLocal1);
    return pArg1;
    Object_14097BFD0_2 tLocal5;
    sub_0000000140946370(&tLocal5);
    sub_000000014099E340(&tLocal5, sub_00000001409A1BD0(&tLocal1));
    Object_14097BFD0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140982750(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983EA0(&tLocal1);
    void* pLocal15 = sub_0000000140983650(&tLocal1);
    void* pLocal16;
    sub_0000000140985F20(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989D00(pArg1, &tLocal5);
    sub_0000000140948270(&tLocal5);
    sub_0000000140948270(&tLocal1);
    return pArg1;
}
