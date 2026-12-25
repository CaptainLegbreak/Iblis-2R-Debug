// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432950B0;
struct Object_1432950B0_1;
struct Object_1432950B0_2;
struct Object_1432950B0_3;
struct Object_1432950B0
{
    char _unk0x00[0x10];
    Object_1432950B0_3* p10;            // 0x10
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    Object_1432950B0_1* p20;            // 0x20
};
struct Object_1432950B0_1
{
    char _unk0x00[0x1B0];
    unsigned int n1B0;                  // 0x1B0
};
struct Object_1432950B0_2
{
    void* p00;                          // 0x00
};
struct Object_1432950B0_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Interface_1432950B0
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
    virtual void vf91(float, float);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these

// 0x00000001432950B0
void sub_00000001432950B0(Object_1432950B0* pArg1, float fArg2, float fArg3)
{
    if (pArg1->n18 >= 2)
    {
        if (!(pArg1->p20->n1B0 >> 15 & 1))
        {
            void* pLocal2;
            void* pLocal1 = &pLocal2;
            void* pLocal3;
            LogFmt((Object_14327DCC0*)((char*)pArg1 - 32), (Object_14327DCC0_1*)(&pLocal3), 2, (void*)"pm_debug::CmdList::SetDepthBounds", ((Object_1432950B0_2*)sub_000000014101D360((Object_14101D360*)pLocal1, 1))->p00, (void*)"Validate Failed");
        }
        if (!(fArg2 >= 0.0f))
        {
            void* pLocal5;
            void* pLocal4 = &pLocal5;
            void* pLocal6;
            LogFmt((Object_14327DCC0*)((char*)pArg1 - 32), (Object_14327DCC0_1*)(&pLocal6), 2, (void*)"pm_debug::CmdList::SetDepthBounds", ((Object_1432950B0_2*)sub_000000014101D360((Object_14101D360*)pLocal4, 1))->p00, (void*)"Validate Failed");
        }
        if (!(fArg3 >= fArg2))
        {
            void* pLocal8;
            void* pLocal7 = &pLocal8;
            void* pLocal9;
            LogFmt((Object_14327DCC0*)((char*)pArg1 - 32), (Object_14327DCC0_1*)(&pLocal9), 2, (void*)"pm_debug::CmdList::SetDepthBounds", ((Object_1432950B0_2*)sub_000000014101D360((Object_14101D360*)pLocal7, 1))->p00, (void*)"Validate Failed");
        }
        if (!(1.0f >= fArg3))
        {
            void* pLocal11;
            void* pLocal10 = &pLocal11;
            void* pLocal12;
            LogFmt((Object_14327DCC0*)((char*)pArg1 - 32), (Object_14327DCC0_1*)(&pLocal12), 2, (void*)"pm_debug::CmdList::SetDepthBounds", ((Object_1432950B0_2*)sub_000000014101D360((Object_14101D360*)pLocal10, 1))->p00, (void*)"Validate Failed");
        }
    }
    ((Interface_1432950B0*)(&pArg1->p10->n20))->vf91(fArg2, fArg3);
}
