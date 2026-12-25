// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14097AFB0;
struct Object_14097AFB0_1;
struct Object_14097AFB0_2;
struct Object_14097AFB0_3;
struct Object_14097AFB0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097AFB0_2
{
    void* _unk0x00[3];
};
struct Object_14097AFB0_1
{
    void* _unk0x00[6];
};
struct Object_14097AFB0
{
    void* _unk0x00[3];
};

void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
void* sub_0000000140946070(void*);   // 0x0000000140946070
void sub_0000000140948070(void*);   // 0x0000000140948070
void* sub_0000000140974A80(void*, void*);   // 0x0000000140974A80
void* sub_0000000140982630(void*, void*);   // 0x0000000140982630
void* sub_0000000140983590(void*);   // 0x0000000140983590
void* sub_0000000140983DE0(void*);   // 0x0000000140983DE0
void sub_0000000140985920(void*, void*, void*, void*, unsigned char);   // 0x0000000140985920
void* sub_0000000140986D00(void*, void*);   // 0x0000000140986D00
void* sub_0000000140989AC0(void*, void*);   // 0x0000000140989AC0
void sub_000000014099DEC0(void*, void*);   // 0x000000014099DEC0
void* sub_00000001409A1B90(void*);   // 0x00000001409A1B90

// 0x000000014097AFB0
void* sub_000000014097AFB0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097AFB0 tLocal1;
    sub_0000000140946070(&tLocal1);
    Object_14097AFB0_1 tLocal2;
    Object_14097AFB0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)448, sub_0000000140974A80(pLocal3, *(void**)sub_0000000140986D00(&pLocal4, &tLocal1)));
    sub_0000000140989AC0(pArg1, &tLocal1);
    sub_0000000140948070(&tLocal1);
    return pArg1;
    Object_14097AFB0_2 tLocal5;
    sub_0000000140946070(&tLocal5);
    sub_000000014099DEC0(&tLocal5, sub_00000001409A1B90(&tLocal1));
    Object_14097AFB0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140982630(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983DE0(&tLocal1);
    void* pLocal15 = sub_0000000140983590(&tLocal1);
    void* pLocal16;
    sub_0000000140985920(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989AC0(pArg1, &tLocal5);
    sub_0000000140948070(&tLocal5);
    sub_0000000140948070(&tLocal1);
    return pArg1;
}
