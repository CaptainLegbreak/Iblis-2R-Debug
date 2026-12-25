// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101C9F0;
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1433D4270;
struct Object_1433D4270_1;
struct Object_1433D4270_2;
struct Object_1433D4270_3;
struct Object_1433D4270_4;
struct Object_1433D4270_5;
struct Object_14329C040;
struct Object_14329C040_1;
struct Object_14329C040_2;
struct Object_14329C040_3;
struct Object_14329C040_4;
struct Object_14329C040_5;
struct Object_14329C040_6;
struct Object_14329C040_7;
struct Object_14329C040
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    Object_14329C040_7* p10;            // 0x10
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
};
struct Object_14329C040_1
{
    Object_14329C040_1() = default; Object_14329C040_1(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_14329C040_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    void* p38;                          // 0x38
};
struct Object_14329C040_3
{
    void* _unk0x00[4];
};
struct Object_14329C040_4
{
    void* _unk0x00[4];
};
struct Object_14329C040_5
{
    void* _unk0x00[4];
};
struct Object_14329C040_6
{
    void* p00;                          // 0x00
};
struct Object_14329C040_7
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Interface_14329C040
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
    virtual void vf51();
    virtual void vf52(void*, void*);
};
struct Interface_14329C040_1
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
    virtual void vf35(void*);
};

void* sub_000000014101C9F0(Object_14101C9F0*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void sub_0000000143290A60(void*, void*, unsigned char);   // 0x0000000143290A60
// iblis: differs this caller does not show the class behind the pointer
unsigned char sub_00000001433D4270(Object_1433D4270_2*, Object_1433D4270*, Object_1433D4270_1*, Object_1433D4270_3*, Object_1433D4270_4*, Object_1433D4270_5*);   // 0x00000001433D4270

// 0x000000014329C040
void sub_000000014329C040(Object_14329C040* pArg1, Object_14329C040_2* pArg2)
{
    if (pArg1->n18 >= 2)
    {
        Object_14329C040_1 tLocal1;
        ((Interface_14329C040*)pArg1->p08)->vf52(&tLocal1, &pArg2->n00);
        Object_14329C040_3 tLocal2;
        sub_000000014101C9F0((Object_14101C9F0*)(&tLocal2));
        Object_14329C040_4 tLocal3;
        sub_000000014101C9F0((Object_14101C9F0*)(&tLocal3));
        Object_14329C040_5 tLocal4;
        sub_000000014101C9F0((Object_14101C9F0*)(&tLocal4));
        ((Interface_14329C040*)pArg1->p08)->vf12(pArg2->p18, &tLocal2);
        if (pArg2->p28)
        {
            ((Interface_14329C040*)pArg1->p08)->vf12(pArg2->p28, &tLocal3);
        }
        ((Interface_14329C040*)pArg1->p08)->vf12(pArg2->p38, &tLocal4);
        sub_0000000143290A60(pArg1->p08, &pArg2->n00, 0);
        if (!sub_00000001433D4270((Object_1433D4270_2*)pArg1->p20, (Object_1433D4270*)pArg2, (Object_1433D4270_1*)(&tLocal1), (Object_1433D4270_3*)(&tLocal2), (Object_1433D4270_4*)(&tLocal3), (Object_1433D4270_5*)(&tLocal4)))
        {
            void* pLocal6;
            void* pLocal5 = &pLocal6;
            void* pLocal7;
            LogFmt((Object_14327DCC0*)((char*)pArg1 - 32), (Object_14327DCC0_1*)(&pLocal7), 2, (void*)"pm_debug::ComputeCmdList::BuildBottomAccel", ((Object_14329C040_6*)sub_000000014101D360((Object_14101D360*)pLocal5, 1))->p00, (void*)"Validate Failed");
        }
    }
    ((Interface_14329C040_1*)(&pArg1->p10->n20))->vf35(pArg2);
}
