// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E16 : unsigned short {};
enum class E8 : unsigned char {};
struct Object_142EF8190;
struct sub_000000014033A950_Object;
struct Object_142EF8BD0;
struct Object_142EF8BD0_1;
struct Object_142EF8BD0_2;
struct Object_142EF8BD0_1;
struct Object_142EF8BD0_4;
struct Object_142EF8BD0_5;
struct Object_142EF8BD0_4
{
    long long _unk0x00[9];
};
struct Object_142EF8BD0_5
{
    long long _unk0x00[9];
};
struct Object_142EF8BD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4F];
    Object_142EF8BD0_4 a50[3];
    Object_142EF8BD0_5 a128[9];
    char _unk0x3B0[0xD];
    unsigned char n3BD;                 // 0x3BD
};
struct Object_142EF8BD0_1
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    char _unk0x12[0x3E];
};
struct Object_142EF8BD0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Interface_142EF8BD0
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
    virtual void* vf13(void*);
};
struct Interface_142EF8BD0_1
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
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void* vf123();
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000142EF8190(Object_142EF8190*, void*, E8, unsigned int);   // 0x0000000142EF8190

// 0x0000000142EF8BD0
void sub_0000000142EF8BD0(Object_142EF8BD0* pArg1, Object_142EF8BD0_2* pArg2)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->n00);
    Object_142EF8BD0_1 tLocal2;
    tLocal2 = *(Object_142EF8BD0_1*)((Interface_142EF8BD0*)pArg2->p08)->vf13(((Interface_142EF8BD0_1*)pArg2->p10)->vf123());
    pArg1->n3BD = *(E16*)&tLocal2.n10 == (E16)4318 ? 1 : 0;
    int nLocal3 = 0;
    for (; (unsigned int)nLocal3 < 3; ++nLocal3)
    {
        void* pLocal4 = &pArg1->a50[nLocal3];
        sub_0000000142EF8190((Object_142EF8190*)pLocal4, pArg2, (E8)1, 8);
        if (pArg1->n3BD)
        {
            void* pLocal5 = &pArg1->a128[nLocal3];
            sub_0000000142EF8190((Object_142EF8190*)pLocal5, pArg2, (E8)2, 8);
        }
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
