// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14339D390;
struct Object_14339D390
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Interface_14339D390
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
    virtual int vf14(void*, void*);
};


// 0x000000014339D390
int sub_000000014339D390(Object_14339D390* pArg1, void* pArg2)
{
    int nLocal1 = ((Interface_14339D390*)pArg2)->vf14(pArg1->p00, pArg1->p08);
    return nLocal1;
}
