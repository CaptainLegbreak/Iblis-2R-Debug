// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14328C2F0;
struct Object_14328C2F0_1;
struct Object_14328C2F0_2;
struct Object_14328C2F0_3;
struct Object_14328C2F0_4;
struct Object_14328C2F0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x38];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xE7];
    unsigned char n148;                 // 0x148
};
struct Object_14328C2F0_1
{
    void* p00;                          // 0x00
};
struct Object_14328C2F0_2
{
    void* _unk0x00[2];
};
struct Object_14328C2F0_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14328C2F0_4
{
    int n00;                            // 0x00
};
struct Interface_14328C2F0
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
    virtual void vf96(void*, void*, void*, void*);
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140380FA0(void*);   // 0x0000000140380FA0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_00000001432B0630(void*, void*);   // 0x00000001432B0630

// 0x000000014328C2F0
void* sub_000000014328C2F0(Object_14328C2F0* pArg1, Object_14328C2F0_1* pArg2, Object_14328C2F0_3* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1;
    ((Interface_14328C2F0*)pArg1->p20)->vf96(&pLocal1, pArg3, pArg4, sub_0000000140380FA0(pArg5));
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        pArg2->p00 = pLocal1;
        return pArg2;
    }
    Object_14328C2F0_2 tLocal2;
    sub_0000000140A26B90(&tLocal2, &pArg1->n60);
    int nLocal3 = pArg3->n04;
    ((Object_14328C2F0_4*)sub_00000001432B0630(&pArg1->n148, pArg4))->n00 = nLocal3;
    ((sub_00000001433997B0_Guard*)(&tLocal2))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
