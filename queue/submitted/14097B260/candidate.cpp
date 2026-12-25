// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14097B260;
struct Object_14097B260_1;
struct Object_14097B260_2;
struct Object_14097B260_3;
struct Object_14097B260_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097B260_2
{
    void* _unk0x00[3];
};
struct Object_14097B260_1
{
    void* _unk0x00[6];
};
struct Object_14097B260
{
    void* _unk0x00[3];
};

void* sub_000000014068C070(void*);   // 0x000000014068C070
void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_00000001409460A0(void*);   // 0x00000001409460A0
void sub_0000000140948090(void*);   // 0x0000000140948090
void* sub_0000000140974860(void*, void*);   // 0x0000000140974860
void* sub_0000000140982660(void*, void*);   // 0x0000000140982660
void* sub_00000001409835B0(void*);   // 0x00000001409835B0
void* sub_0000000140983E00(void*);   // 0x0000000140983E00
void sub_0000000140985A30(void*, void*, void*, void*, unsigned char);   // 0x0000000140985A30
void* sub_0000000140986AC0(void*, void*);   // 0x0000000140986AC0
void* sub_0000000140989B20(void*, void*);   // 0x0000000140989B20
void sub_000000014099DF80(void*, void*);   // 0x000000014099DF80

// 0x000000014097B260
void* sub_000000014097B260(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097B260 tLocal1;
    sub_00000001409460A0(&tLocal1);
    Object_14097B260_1 tLocal2;
    Object_14097B260_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)232, sub_0000000140974860(pLocal3, *(void**)sub_0000000140986AC0(&pLocal4, &tLocal1)));
    sub_0000000140989B20(pArg1, &tLocal1);
    sub_0000000140948090(&tLocal1);
    return pArg1;
    Object_14097B260_2 tLocal5;
    sub_00000001409460A0(&tLocal5);
    sub_000000014099DF80(&tLocal5, sub_000000014068C070(&tLocal1));
    Object_14097B260_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140982660(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983E00(&tLocal1);
    void* pLocal15 = sub_00000001409835B0(&tLocal1);
    void* pLocal16;
    sub_0000000140985A30(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989B20(pArg1, &tLocal5);
    sub_0000000140948090(&tLocal5);
    sub_0000000140948090(&tLocal1);
    return pArg1;
}
