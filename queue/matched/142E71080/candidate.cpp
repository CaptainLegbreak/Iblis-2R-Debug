// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142E71080;
struct Object_142E71080_1;
struct Object_142E71080_2;
struct Object_142E71080
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x48];
    void* p60;                          // 0x60
};
struct Object_142E71080_1
{
    void* _unk0x00[3];
};
struct Object_142E71080_2
{
    void* p00;                          // 0x00
};
struct Interface_142E71080
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*, void*, void*, void*);
    virtual void vf9(void*, void*, void*, void*);
    virtual void* vf10(void*, unsigned char);
};
struct Interface_142E71080_1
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

void sub_0000000142E728D0(void*);   // 0x0000000142E728D0
void sub_0000000142E72A20(void*);   // 0x0000000142E72A20
void* sub_0000000142E72A40(void*, void*);   // 0x0000000142E72A40
void* sub_0000000142E73940(void*);   // 0x0000000142E73940
void* sub_0000000142E73960(void*);   // 0x0000000142E73960
void sub_0000000142E74010(void*, void*);   // 0x0000000142E74010
void sub_0000000142E74140(void*, void*);   // 0x0000000142E74140

// 0x0000000142E71080
void sub_0000000142E71080(Object_142E71080* pArg1, void* pArg2)
{
    void* pLocal1 = ((Interface_142E71080*)pArg1->p08)->vf10(pArg1->p60, pArg1->n00);
    if (!pLocal1)
    {
        void* pLocal2 = ((Interface_142E71080_1*)pArg1->p10)->vf123();
        void* pLocal3;
        unsigned int nLocal4;
        ((Interface_142E71080*)pArg1->p08)->vf8(&pLocal3, pLocal2, &nLocal4, 0);
        Object_142E71080_1 tLocal5;
        sub_0000000142E728D0(&tLocal5);
        sub_0000000142E74010(&tLocal5, (void*)(unsigned long long)nLocal4);
        void* pLocal6;
        ((Interface_142E71080*)pArg1->p08)->vf8(&pLocal6, pLocal2, &nLocal4, sub_0000000142E73940(&tLocal5));
        pLocal1 = ((Object_142E71080_2*)sub_0000000142E72A40(&tLocal5, 0))->p00;
        sub_0000000142E72A20(&tLocal5);
    }
    if (pLocal1)
    {
        unsigned int nLocal8;
        void* pLocal7;
        ((Interface_142E71080*)pArg1->p08)->vf9(&pLocal7, pLocal1, &nLocal8, 0);
        sub_0000000142E74140(pArg2, (void*)(unsigned long long)nLocal8);
        void* pLocal9;
        ((Interface_142E71080*)pArg1->p08)->vf9(&pLocal9, pLocal1, &nLocal8, sub_0000000142E73960(pArg2));
    }
}
