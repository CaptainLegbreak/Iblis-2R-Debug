// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143724260;
struct Object_143724260_1;
struct Object_143724260
{
    int n00;                            // 0x00
};
struct Object_143724260_1
{
    void* p00;                          // 0x00
};
struct Interface_143724260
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
    virtual int vf32();
};

void* sub_00000001437217E0(void*, int);   // 0x00000001437217E0
void sub_0000000143724ED0(int);   // 0x0000000143724ED0

// 0x0000000143724260
void sub_0000000143724260(Object_143724260_1* pArg1)
{
    int nLocal2;
    void* pLocal1 = &nLocal2;
    sub_0000000143724ED0(((Object_143724260*)sub_00000001437217E0(pLocal1, ((Interface_143724260*)pArg1->p00)->vf32()))->n00);
}
