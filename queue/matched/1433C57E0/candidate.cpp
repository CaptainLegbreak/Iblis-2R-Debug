// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433C57E0;
struct Object_1433C57E0_1;
struct Object_1433C57E0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_1433C57E0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_1433C57E0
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
    virtual void vf27(void*);
};


// 0x00000001433C57E0
void sub_00000001433C57E0(Object_1433C57E0_1* pArg1, void* pArg2)
{
    Object_1433C57E0* pLocal1 = (Object_1433C57E0*)pArg2;
    ((Interface_1433C57E0*)pArg1->p10)->vf27(pLocal1->p30);
}
