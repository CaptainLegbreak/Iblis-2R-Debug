// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432A9360;
struct Object_1432A9360_1;
struct Object_14328F6A0;
struct Object_14328F6A0_1;
struct Object_14328F6A0_2;
struct Object_14328F6A0_3;
struct Object_14328F6A0_4;
struct Object_14328F6A0_5;
struct Object_14328F6A0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x38];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x107];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x1F];
    unsigned char n188;                 // 0x188
    char _unk0x189[0x1F];
    unsigned char n1A8;                 // 0x1A8
};
struct Object_14328F6A0_1
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[2];
};
struct Object_14328F6A0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14328F6A0_3
{
    void* _unk0x00[2];
};
struct Object_14328F6A0_4
{
    void* _unk0x00[2];
};
struct Object_14328F6A0_5
{
    long long _unk0x00[4];
};
struct Interface_14328F6A0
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
    virtual void vf103(void*, void*);
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_00000001432A8780(void*, void*, void*);   // 0x00000001432A8780
void* sub_00000001432A9360(Object_1432A9360*, void**, Object_1432A9360_1*);   // 0x00000001432A9360
void sub_00000001432AA330(void*, void*);   // 0x00000001432AA330
void sub_00000001432AA3B0(void*, void*);   // 0x00000001432AA3B0
void* sub_00000001432B08F0(void*, void*);   // 0x00000001432B08F0

// 0x000000014328F6A0
void* sub_000000014328F6A0(Object_14328F6A0* pArg1, void* pArg2, void* pArg3)
{
    Object_14328F6A0_1 tLocal1;
    ((Interface_14328F6A0*)pArg1->p20)->vf103(&tLocal1, pArg3);
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, &pArg1->n60);
    unsigned char nLocal3 = ((Object_14328F6A0_2*)sub_00000001432B08F0(&pArg1->n188, &pArg3))->n00;
    unsigned char nLocal4 = 0;
    unsigned char nLocal5 = 0;
    int nLocal6 = 1;
    Object_14328F6A0_3 tLocal7;
    sub_00000001432A9360((Object_1432A9360*)(&tLocal7), (void**)(&tLocal1.n08), (Object_1432A9360_1*)(&nLocal3));
    sub_00000001432AA330(&pArg1->n1A8, &tLocal7);
    Object_14328F6A0_4 tLocal8;
    sub_00000001432A8780(&tLocal8, &pArg3, &tLocal1.n08);
    sub_00000001432AA3B0(&pArg1->n168, &tLocal8);
    ((sub_00000001433997B0_Guard*)(&pLocal2))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    *(Object_14328F6A0_5*)pArg2 = *(Object_14328F6A0_5*)(&tLocal1);
    return pArg2;
}
