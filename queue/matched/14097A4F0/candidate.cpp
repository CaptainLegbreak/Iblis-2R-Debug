// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14097A4F0;
struct Object_14097A4F0_1;
struct Object_14097A4F0_2;
struct Object_14097A4F0_3;
struct Object_14097A4F0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097A4F0_2
{
    void* _unk0x00[3];
};
struct Object_14097A4F0_1
{
    void* _unk0x00[6];
};
struct Object_14097A4F0
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140945F50(void*);   // 0x0000000140945F50
void sub_0000000140947FB0(void*);   // 0x0000000140947FB0
void* sub_00000001409751F0(void*, void*);   // 0x00000001409751F0
void* sub_0000000140982570(void*, void*);   // 0x0000000140982570
void* sub_0000000140983510(void*);   // 0x0000000140983510
void* sub_0000000140983D60(void*);   // 0x0000000140983D60
void sub_0000000140985550(void*, void*, void*, void*, unsigned char);   // 0x0000000140985550
void* sub_0000000140987660(void*, void*);   // 0x0000000140987660
void* sub_0000000140989910(void*, void*);   // 0x0000000140989910
void sub_000000014099DBC0(void*, void*);   // 0x000000014099DBC0
void* sub_00000001409A1B10(void*);   // 0x00000001409A1B10

// 0x000000014097A4F0
void* sub_000000014097A4F0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097A4F0 tLocal1;
    sub_0000000140945F50(&tLocal1);
    Object_14097A4F0_1 tLocal2;
    Object_14097A4F0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)192, sub_00000001409751F0(pLocal3, *(void**)sub_0000000140987660(&pLocal4, &tLocal1)));
    sub_0000000140989910(pArg1, &tLocal1);
    sub_0000000140947FB0(&tLocal1);
    return pArg1;
    Object_14097A4F0_2 tLocal5;
    sub_0000000140945F50(&tLocal5);
    sub_000000014099DBC0(&tLocal5, sub_00000001409A1B10(&tLocal1));
    Object_14097A4F0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140982570(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983D60(&tLocal1);
    void* pLocal15 = sub_0000000140983510(&tLocal1);
    void* pLocal16;
    sub_0000000140985550(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989910(pArg1, &tLocal5);
    sub_0000000140947FB0(&tLocal5);
    sub_0000000140947FB0(&tLocal1);
    return pArg1;
}
