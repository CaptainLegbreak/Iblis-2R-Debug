// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14101C9F0;
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1433D3B40;
struct Object_143294A60;
struct Object_143294A60_1;
struct Object_143294A60_2;
struct Object_143294A60_3;
struct Object_143294A60
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    Object_143294A60_3* p10;            // 0x10
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
};
struct Object_143294A60_1
{
    void* _unk0x00[4];
};
struct Object_143294A60_2
{
    void* p00;                          // 0x00
};
struct Object_143294A60_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Interface_143294A60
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
    virtual void vf12(void*, void*);
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual int vf16(unsigned char, int);
};
struct Interface_143294A60_1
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
    virtual void vf82(void*, int, int, unsigned char);
};

void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
unsigned char sub_00000001433D3B40(void*, Object_1433D3B40*, unsigned int, unsigned int, E8, int);   // 0x00000001433D3B40

// 0x0000000143294A60
void sub_0000000143294A60(Object_143294A60* pArg1, void* pArg2, int nArg3, int nArg4, E8 nArg5)
{
    if (pArg1->n18 >= 2)
    {
        unsigned char nLocal1 = nArg5 == E8() ? (unsigned char)9 : (unsigned char)23;
        int nLocal2 = ((Interface_143294A60*)pArg1->p08)->vf16(nLocal1, 0);
        Object_143294A60_1 tLocal3;
        sub_000000014101C9F0((Object_14101C9F0*)(&tLocal3));
        ((Interface_143294A60*)pArg1->p08)->vf12(pArg2, &tLocal3);
        if (!sub_00000001433D3B40(pArg1->p20, (Object_1433D3B40*)(&tLocal3), nArg3, nArg4, nArg5, nLocal2))
        {
            void* pLocal5;
            void* pLocal4 = &pLocal5;
            void* pLocal6;
            LogFmt((Object_14327DCC0*)((char*)pArg1 - 32), (Object_14327DCC0_1*)(&pLocal6), 2, (void*)"pm_debug::CmdList::SetIndexBuffer", ((Object_143294A60_2*)sub_000000014101D360((Object_14101D360*)pLocal4, 1))->p00, (void*)"Validate Failed");
        }
    }
    ((Interface_143294A60_1*)(&pArg1->p10->n20))->vf82(pArg2, nArg3, nArg4, (unsigned char)nArg5);
}
