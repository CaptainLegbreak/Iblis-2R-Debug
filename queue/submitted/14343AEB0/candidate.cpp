// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14343AEB0;
struct Object_14343AEB0
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Interface_14343AEB0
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
    virtual int vf24();
    virtual int vf25(int);
    virtual int vf26(int);
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50

// 0x000000014343AEB0
int sub_000000014343AEB0(Object_14343AEB0* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = ((Interface_14343AEB0*)pArg1)->vf24();
    int nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        nLocal1 = nLocal1 + (((Interface_14343AEB0*)pArg1)->vf26(nLocal3) - ((Interface_14343AEB0*)pArg1)->vf25(nLocal3)) + 1;
    }
    return nLocal1 + sub_00000001433FEE50(pArg1->p40);
}
