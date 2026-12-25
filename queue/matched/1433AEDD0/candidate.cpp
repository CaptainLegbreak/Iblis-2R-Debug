// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433AEDD0;
struct Object_1433AEDD0_1;
struct Object_1433AEDD0
{
    char _unk0x00[0x10];
    E8 n10;                             // 0x10
    char _unk0x11[0x3];
    int n14;                            // 0x14
    void* p18;                          // 0x18
};
struct Object_1433AEDD0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_1433AEDD0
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
    virtual void vf52(void*, int, int);
    virtual void vf53(void*, int, int);
};


// 0x00000001433AEDD0
void sub_00000001433AEDD0(Object_1433AEDD0_1* pArg1, void* pArg2, int nArg3)
{
    Object_1433AEDD0* pLocal1 = (Object_1433AEDD0*)pArg2;
    if (pLocal1->n10 == (E8)1)
    {
        ((Interface_1433AEDD0*)pArg1->p10)->vf53(pLocal1->p18, pLocal1->n14, nArg3 * 2);
        return;
    }
    ((Interface_1433AEDD0*)pArg1->p10)->vf52(pLocal1->p18, pLocal1->n14, nArg3 * 2 + 1);
}
