// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140343FA0;
struct Object_140343FA0_1;
struct Object_14155D0A0;
struct Object_14155D0A0_1;
struct Object_14155D0A0_2;
struct Object_14155D0A0_3;
struct Object_14155D0A0
{
    unsigned char n00;                  // 0x00
};
struct Object_14155D0A0_1
{
    void* _unk0x00[4];
};
struct Object_14155D0A0_2
{
    float f00;                          // 0x00
};
struct Object_14155D0A0_3
{
    void* p00;                          // 0x00
};
struct Interface_14155D0A0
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
    virtual void vf115(void*);
};

void* sub_0000000140343FA0(Object_140343FA0*, Object_140343FA0_1*);   // 0x0000000140343FA0
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
void* GetSoundEngine(void*);   // 0x000000014155D350
void sub_0000000141560B90(void*);   // 0x0000000141560B90
void* sub_00000001415610E0(void*);   // 0x00000001415610E0
void* sub_00000001415616F0(void*);   // 0x00000001415616F0
void* sub_0000000141561790(void*);   // 0x0000000141561790
void* sub_0000000141562DC0();   // 0x0000000141562DC0
// iblis: differs the result is used here
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530

// 0x000000014155D0A0
void sub_000000014155D0A0(Object_14155D0A0* pArg1)
{
    if (!pArg1->n00)
    {
        return;
    }
    if (!sub_0000000142991060((void*)"Sound Cpu/Mem Usage", pArg1, 0))
    {
        sub_0000000142994530();
        return;
    }
    Object_14155D0A0_1 tLocal1;
    GetSoundEngine(&tLocal1);
    void* pLocal2 = sub_00000001415610E0(&tLocal1);
    float fLocal3;
    ((Interface_14155D0A0*)pLocal2)->vf115(&fLocal3);
    sub_0000000141560B90(&tLocal1);
    static float s_t14AADF3EC = fLocal3;
    s_t14AADF3EC = ((Object_14155D0A0_2*)sub_0000000140547790(&s_t14AADF3EC, &fLocal3))->f00;
    sub_000000014294E2D0((void*)"Sound cur CPU Usage: %.4f %%", (double)fLocal3);
    sub_000000014294E2D0((void*)"Sound max CPU Usage: %.4f %%", (double)s_t14AADF3EC);
    void* pLocal4 = sub_0000000141562DC0();
    void* pLocal5 = sub_0000000141561790(pLocal4);
    static void* s_t14AADF3F8 = pLocal5;
    s_t14AADF3F8 = ((Object_14155D0A0_3*)sub_0000000140343FA0((Object_140343FA0*)(&s_t14AADF3F8), (Object_140343FA0_1*)(&pLocal5)))->p00;
    int nLocal6 = (int)((unsigned long long)sub_00000001415616F0(pLocal4) / 0x100000);
    double fLocal7 = (double)((float)(unsigned long long)pLocal5 / 1048576.0f);
    sub_000000014294E2D0((void*)"System cur mem Usage: %.4f / %d MB", fLocal7, nLocal6);
    int nLocal8 = (int)((unsigned long long)sub_00000001415616F0(pLocal4) / 0x100000);
    double fLocal9 = (double)((float)(unsigned long long)s_t14AADF3F8 / 1048576.0f);
    sub_000000014294E2D0((void*)"System max mem Usage: %.4f / %d MB", fLocal9, nLocal8);
    sub_0000000142994530();
}
