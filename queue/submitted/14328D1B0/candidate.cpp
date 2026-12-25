// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1433D20C0;
struct Object_1433D20C0_1;
struct Object_14328D1B0;
struct Object_14328D1B0_1;
struct Object_14328D1B0_2;
struct Object_14328D1B0_3;
struct Object_14328D1B0_4;
struct Object_14328D1B0
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_14328D1B0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1B];
};
struct Object_14328D1B0_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
};
struct Object_14328D1B0_3
{
    long long _unk0x00[1];
};
struct Object_14328D1B0_4
{
    void* p00;                          // 0x00
};
struct Interface_14328D1B0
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
    virtual int vf16(unsigned char, int);
};
struct Interface_14328D1B0_1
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
    virtual void vf119(void*, void*, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
unsigned char sub_00000001433D20C0(Object_1433D20C0_1*, Object_1433D20C0*, void*);   // 0x00000001433D20C0

// 0x000000014328D1B0
void* sub_000000014328D1B0(Object_14328D1B0_2* pArg1, void* pArg2, Object_14328D1B0* pArg3, void* pArg4)
{
    void* pLocal1 = _alloca((unsigned long long)pArg3->n08 << 2);
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg3->n08; ++nLocal2)
    {
        ((int*)pLocal1)[nLocal2] = ((Interface_14328D1B0*)pArg1)->vf16(((Object_14328D1B0_1*)pArg3->p10)[nLocal2].n04, 0);
    }
    if (!sub_00000001433D20C0((Object_1433D20C0_1*)pArg1->p30, (Object_1433D20C0*)pArg3, pLocal1))
    {
        Object_14328D1B0_3 tLocal4;
        void* pLocal3 = &tLocal4;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_debug::Device::CreateVertexBufferFormat", ((Object_14328D1B0_4*)sub_000000014101D360((Object_14101D360*)pLocal3, 1))->p00, (void*)"Validate Failed");
        return pArg2;
    }
    ((Interface_14328D1B0_1*)pArg1->p20)->vf119(pArg2, pArg3, pArg4);
    return pArg2;
}
