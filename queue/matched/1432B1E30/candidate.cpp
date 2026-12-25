// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432B1E30;
struct Object_1432B1E30_1;
struct Object_1432B1E30
{
    void* p00;                          // 0x00
};
struct Object_1432B1E30_1
{
    void* p00;                          // 0x00
    Object_1432B1E30* p08;              // 0x08
};
struct Interface_1432B1E30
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
    virtual void vf25(void*);
};


// 0x00000001432B1E30
void sub_00000001432B1E30(Object_1432B1E30_1* pArg1)
{
    ((Interface_1432B1E30*)pArg1->p00)->vf25(pArg1->p08->p00);
}
