// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14101C9F0;
struct Object_142EF8430;
struct Object_142EFD2F0;
struct Object_142EF89F0;
struct Object_142EF89F0_1;
struct Object_142EF89F0_2;
struct Object_142EF89F0
{
    Object_142EF89F0_1* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_142EF89F0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142EF89F0_2
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int n04;                            // 0x04
    int _unk0x08;
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};
struct Interface_142EF89F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*, unsigned char, void*);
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
    virtual void vf90(void*, void*, void*);
};

void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
int sub_0000000142EF8430(Object_142EF8430*);   // 0x0000000142EF8430
void* sub_0000000142EFD2F0(Object_142EFD2F0*);   // 0x0000000142EFD2F0

// one object in the frame
struct Group_142EF89F0_5
{
    Object_142EF89F0_2 tLocal5;
    void* pLocal6;
};

// 0x0000000142EF89F0
void sub_0000000142EF89F0(Object_142EF89F0* pArg1, unsigned int nArg2)
{
    if (nArg2 > 0)
    {
        unsigned char nLocal1;
        sub_0000000142EFD2F0((Object_142EFD2F0*)(&nLocal1));
        nLocal1 = pArg1->n08;
        unsigned int nLocal2 = nArg2;
        int nLocal3;
        sub_000000014101EE10(&nLocal3, (void*)"Growable Query Pool");
        void* pLocal4;
        ((Interface_142EF89F0*)pArg1->p00->p10)->vf90(&pLocal4, &nLocal1, &pArg1->n10);
        Group_142EF89F0_5 tGroup5;

        sub_000000014101C9F0((Object_14101C9F0*)(&tGroup5.tLocal5));
        sub_000000014101EE10(&tGroup5.pLocal6, (void*)"Growable Query Pool Readback Buffer");
        tGroup5.tLocal5.n0C = nArg2 * sub_0000000142EF8430((Object_142EF8430*)pArg1);
        tGroup5.tLocal5.n00 = 1;
        tGroup5.tLocal5.n04 = 0x800;
        void* pLocal7;
        ((Interface_142EF89F0*)pArg1->p00->p10)->vf2(&pLocal7, &tGroup5.tLocal5, 11, &pArg1->n18);
    }
}
