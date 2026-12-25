// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct sub_0000000142E707A0_Record;
struct Object_142EF3F70;
struct Object_142EF3F70_1;
struct Object_142EF3F70_2;
struct Object_142EF3F70_3;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_142EF3F70
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142EF3F70_1
{
    void* p00;                          // 0x00
    Object_142EF3F70_2* p08;            // 0x08
};
struct Object_142EF3F70_2
{
    char _unk0x00[0x20];
    Object_142EF3F70_3* p20;            // 0x20
};
struct Object_142EF3F70_3
{
    void* p00;                          // 0x00
};
struct Interface_142EF3F70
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
    virtual void vf28(Temp);
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0

// 0x0000000142EF3F70
void sub_0000000142EF3F70(Object_142EF3F70_1* pArg1)
{
    void* pLocal1 = ((Object_142EF3F70*)sub_0000000142B782F0())->p10;
    ((Interface_142EF3F70*)pLocal1)->vf28(Temp{ pArg1->p00 });
    void* pLocal2 = &pArg1->p08->p20;
    ((void (*)(void*, void*))pArg1->p08->p20->p00)(pLocal2, pArg1->p00);
}
