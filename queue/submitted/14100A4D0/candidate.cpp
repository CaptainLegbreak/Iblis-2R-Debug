// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140FFCDC0;
struct Object_14101D820;
struct Object_14101D960;
struct Object_14100A4D0;
struct Object_14100A4D0_1;
struct Object_14100A4D0_2;
struct Object_14100A4D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct alignas(8) Object_14100A4D0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    void* p30;                          // 0x30
    char _unk0x38[0x18];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x7];
    float f58;                          // 0x58
    float f5C;                          // 0x5C
    float f60;                          // 0x60
    float f64;                          // 0x64
    unsigned char n68;                  // 0x68
    char _unk0x69[0x3];
    int n6C;                            // 0x6C
    unsigned char n70;                  // 0x70
    char _unk0x71[0xB];
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    char _unk0x84[0x10];
    unsigned char n94;                  // 0x94
    char _unk0x95[0x13];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0xF];
};
struct Object_14100A4D0_2
{
    long long _unk0x00[2];
};
struct Interface_14100A4D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108(void*, void*, unsigned char, void*);
    virtual void vf109();
    virtual void vf110();
    virtual void vf111(void*, void*, void*);
    virtual void vf112(void*, void*, void*);
};

extern Object_140FFCDC0* g_000000014AFC50B8;   // 0x000000014AFC50B8
void* sub_0000000141007980(void*, unsigned char);   // 0x0000000141007980
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
void* sub_000000014101D960(Object_14101D960*);   // 0x000000014101D960
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
int sub_0000000141023070(int, int);   // 0x0000000141023070

// 0x000000014100A4D0
void sub_000000014100A4D0(Object_14100A4D0* pArg1, int nArg2, int nArg3)
{
    pArg1->n20 = nArg2;
    pArg1->n24 = nArg3;
    Object_14100A4D0_1 tLocal1;
    sub_000000014101D820((Object_14101D820*)(&tLocal1.n68));
    tLocal1.n68 = 2;
    tLocal1.n70 = 31;
    tLocal1.n7C = nArg2;
    tLocal1.n80 = nArg3;
    tLocal1.n6C = sub_0000000141023070(4, 1);
    tLocal1.f58 = 0.0f;
    tLocal1.f5C = 0.0f;
    tLocal1.f60 = 0.0f;
    tLocal1.f64 = 0.0f;
    *(Object_14100A4D0_2*)(&tLocal1.n94) = *(Object_14100A4D0_2*)(&tLocal1.f58);
    sub_000000014101EE10(&tLocal1.nA8, (void*)"Render Target");
    void* pLocal2;
    ((Interface_14100A4D0*)g_000000014AFC50B8)->vf108(&pLocal2, &tLocal1.n68, 1, pArg1);
    sub_000000014101D960((Object_14101D960*)(&tLocal1.p08));
    tLocal1.p08 = pArg1->p00;
    sub_000000014101EE10(&tLocal1.n28, (void*)"Render Target View");
    void* pLocal3;
    ((Interface_14100A4D0*)g_000000014AFC50B8)->vf112(&pLocal3, &tLocal1.p08, &pArg1->n10);
    sub_000000014101D960((Object_14101D960*)(&tLocal1.p30));
    tLocal1.p30 = pArg1->p00;
    sub_000000014101EE10(&tLocal1.n50, (void*)"Render Target View");
    ((Interface_14100A4D0*)g_000000014AFC50B8)->vf111(&tLocal1, &tLocal1.p30, &pArg1->p08);
    pArg1->p18 = sub_0000000141007980(pArg1->p08, 0);
}
