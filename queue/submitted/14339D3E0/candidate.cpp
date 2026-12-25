// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14339D3E0;
struct Object_14339D3E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Interface_14339D3E0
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
    virtual int vf15(void*, void*);
};


// 0x000000014339D3E0
int sub_000000014339D3E0(Object_14339D3E0* pArg1, void* pArg2)
{
    int nLocal1 = ((Interface_14339D3E0*)pArg2)->vf15(pArg1->p00, pArg1->p08);
    return nLocal1;
}
