// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EE9BE0;
struct Object_143EE9BE0
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
    char _unk0x1B0[0x50];
    unsigned char n200;                 // 0x200
};
struct Interface_143EE9BE0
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
};

void sub_0000000143F9B820(void*);   // 0x0000000143F9B820

// 0x0000000143EE9BE0
void sub_0000000143EE9BE0(Object_143EE9BE0* pArg1)
{
    sub_0000000143F9B820(&pArg1->n200);
    ((Interface_143EE9BE0*)pArg1->p1A8)->vf24();
}
