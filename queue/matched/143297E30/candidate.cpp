// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101C9F0;
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143290EC0;
struct Object_143290EC0_2;
struct Object_1433D4570;
struct Object_1433D4570_1;
struct Object_1433D4570_2;
struct Object_1433D4570_3;
struct Object_1433D4570_4;
struct Object_1433D4570_5;
struct Object_143297E30;
struct Object_143297E30_1;
struct Object_143297E30_2;
struct Object_143297E30_3;
struct Object_143297E30_4;
struct Object_143297E30_5;
struct Object_143297E30_6;
struct Object_143297E30_7;
struct Object_143297E30
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    Object_143297E30_7* p10;            // 0x10
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    char _unk0x28[0x18];
    unsigned char n40;                  // 0x40
};
struct Object_143297E30_1
{
    void* p00;                          // 0x00
};
struct Object_143297E30_2
{
    Object_143297E30_2() = default; Object_143297E30_2(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_143297E30_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    void* p38;                          // 0x38
    char _unk0x40[0x8];
    void* p48;                          // 0x48
};
struct Object_143297E30_4
{
    void* _unk0x00[4];
};
struct Object_143297E30_5
{
    void* _unk0x00[4];
};
struct Object_143297E30_6
{
    void* _unk0x00[4];
};
struct Object_143297E30_7
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Interface_143297E30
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
    virtual void vf51(void*, void*);
};
struct Interface_143297E30_1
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
    virtual void vf36(void*);
};

void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_0000000143290EC0(Object_143290EC0_2*, Object_143290EC0*);   // 0x0000000143290EC0
unsigned char sub_00000001433D4570(Object_1433D4570_2*, Object_1433D4570*, Object_1433D4570_1*, Object_1433D4570_3*, Object_1433D4570_4*, Object_1433D4570_5*);   // 0x00000001433D4570

// 0x0000000143297E30
void sub_0000000143297E30(Object_143297E30* pArg1, Object_143297E30_3* pArg2)
{
    if (pArg1->n18 >= 2)
    {
        if (pArg1->n40)
        {
            void* pLocal2;
            void* pLocal1 = &pLocal2;
            void* pLocal3;
            LogFmt((Object_14327DCC0*)((char*)pArg1 - 32), (Object_14327DCC0_1*)(&pLocal3), 2, (void*)"pm_debug::CmdList::BuildTopAccel", ((Object_143297E30_1*)sub_000000014101D360((Object_14101D360*)pLocal1, 1))->p00, (void*)"Validate Failed");
        }
        Object_143297E30_2 tLocal4;
        ((Interface_143297E30*)pArg1->p08)->vf51(&tLocal4, &pArg2->n00);
        Object_143297E30_4 tLocal5;
        sub_000000014101C9F0((Object_14101C9F0*)(&tLocal5));
        Object_143297E30_5 tLocal6;
        sub_000000014101C9F0((Object_14101C9F0*)(&tLocal6));
        Object_143297E30_6 tLocal7;
        sub_000000014101C9F0((Object_14101C9F0*)(&tLocal7));
        ((Interface_143297E30*)pArg1->p08)->vf12(pArg2->p28, &tLocal5);
        if (pArg2->p38)
        {
            ((Interface_143297E30*)pArg1->p08)->vf12(pArg2->p38, &tLocal6);
        }
        ((Interface_143297E30*)pArg1->p08)->vf12(pArg2->p48, &tLocal7);
        if (!pArg2->p08)
        {
            void* pLocal9;
            void* pLocal8 = &pLocal9;
            void* pLocal10;
            LogFmt((Object_14327DCC0*)((char*)pArg1 - 32), (Object_14327DCC0_1*)(&pLocal10), 2, (void*)"pm_debug::CmdList::BuildTopAccel", ((Object_143297E30_1*)sub_000000014101D360((Object_14101D360*)pLocal8, 1))->p00, (void*)"Validate Failed");
        }
        sub_0000000143290EC0((Object_143290EC0_2*)pArg1->p08, (Object_143290EC0*)(&pArg2->n00));
        if (!sub_00000001433D4570((Object_1433D4570_2*)pArg1->p20, (Object_1433D4570*)pArg2, (Object_1433D4570_1*)(&tLocal4), (Object_1433D4570_3*)(&tLocal5), (Object_1433D4570_4*)(&tLocal6), (Object_1433D4570_5*)(&tLocal7)))
        {
            void* pLocal12;
            void* pLocal11 = &pLocal12;
            void* pLocal13;
            LogFmt((Object_14327DCC0*)((char*)pArg1 - 32), (Object_14327DCC0_1*)(&pLocal13), 2, (void*)"pm_debug::CmdList::BuildTopAccel", ((Object_143297E30_1*)sub_000000014101D360((Object_14101D360*)pLocal11, 1))->p00, (void*)"Validate Failed");
        }
    }
    ((Interface_143297E30_1*)(&pArg1->p10->n20))->vf36(pArg2);
}
