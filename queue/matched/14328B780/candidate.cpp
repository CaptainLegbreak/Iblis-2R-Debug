// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14101D360;
struct Object_14101D820;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct pmTextureViewDesc;
struct Object_1432B3BE0;
struct Object_1432B3BE0_1;
struct Object_1433D1B10;
struct Object_1433D1B10_1;
struct Object_1433D1B10_2;
struct Object_14328B780;
struct Object_14328B780;
struct Object_14328B780_2;
struct Object_14328B780_3;
struct Object_14328B780_4;
struct Object_14328B780_5;
struct Object_14328B780_6;
struct Object_14328B780_7;
struct Object_14328B780_8;
struct Object_14328B780
{
    void* p00;                              // 0x00
    unsigned char _unk0x08;
    E8 n09;                                 // 0x09
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_14328B780_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x15];
    unsigned char n3E;                      // 0x3E
    char _unk0x3F[0x11];
};
struct Object_14328B780_3
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
    char _unk0x38[0x28];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x147];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_14328B780_4
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
    unsigned char _unk0x0A;
};
struct Object_14328B780_5
{
    void* p00;                              // 0x00
};
struct Object_14328B780_6
{
    void* p00;                              // 0x00
};
struct Object_14328B780_7
{
    void* _unk0x00[2];
};
struct Object_14328B780_8
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
};
struct Interface_14328B780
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
    virtual void vf10(void*, void*);
};
struct Interface_14328B780_1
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
    virtual void vf112(void*, void*, void*);
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();          // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void pmInitTextureViewDescDefaults(pmTextureViewDesc*, void*);   // 0x00000001432A1F20
void* sub_00000001432B0370(void*, void*);   // 0x00000001432B0370
namespace pmPackedTextureDesc {
void Pack(Object_1432B3BE0*, Object_1432B3BE0_1*);   // 0x00000001432B3BE0
}
bool sub_00000001433D1B10(Object_1433D1B10_2*, Object_1433D1B10*, Object_1433D1B10_1*, int);   // 0x00000001433D1B10

// 0x000000014328B780
void* sub_000000014328B780(Object_14328B780_3* pArg1, Object_14328B780_6* pArg2, void* pArg3, void* pArg4)
{
    Object_14328B780 tLocal1;
    tLocal1 = *(Object_14328B780*)pArg3;
    Object_14328B780_2 tLocal2;
    sub_000000014101D820((Object_14101D820*)(&tLocal2));
    ((Interface_14328B780*)pArg1)->vf10(tLocal1.p00, &tLocal2);
    if (!sub_00000001433D1B10((Object_1433D1B10_2*)pArg1->p30, (Object_1433D1B10*)(&tLocal1), (Object_1433D1B10_1*)(&tLocal2), 4))
    {
        Object_14328B780_4 tLocal4;
        void* pLocal3 = &tLocal4;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::CreateRenderTargetView", ((Object_14328B780_5*)sub_000000014101D360((Object_14101D360*)pLocal3, 1))->p00, (void*)"Validate Failed");
        return pArg2;
    }
    void* pLocal5;
    ((Interface_14328B780_1*)pArg1->p20)->vf112(&pLocal5, &tLocal1, pArg4);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal5)))
    {
        pArg2->p00 = pLocal5;
        return pArg2;
    }
    Object_14328B780_7 tLocal6;
    pmPackedTextureDesc::Pack((Object_1432B3BE0*)(&tLocal6), (Object_1432B3BE0_1*)(&tLocal2));
    pmInitTextureViewDescDefaults((pmTextureViewDesc*)(&tLocal1), &tLocal6);
    void* pLocal7;
    sub_0000000140A26B90(&pLocal7, &pArg1->n60);
    Object_14328B780_8* pLocal8 = (Object_14328B780_8*)sub_00000001432B0370(&pArg1->n1A8, pArg4);
    pLocal8->n00 = tLocal1.n09 == (E8)136 ? tLocal2.n08 : (unsigned char)tLocal1.n09;
    pLocal8->n01 = tLocal2.n28;
    pLocal8->n02 = tLocal2.n3E;
    pLocal8->n04 = tLocal1.n18;
    ((sub_00000001433997B0_Guard*)(&pLocal7))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
