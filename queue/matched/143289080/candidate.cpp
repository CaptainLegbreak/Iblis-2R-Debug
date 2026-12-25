// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143289080;
struct Object_143289080
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Interface_143289080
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
    virtual void vf14(void*, unsigned char);
};


// 0x0000000143289080
void sub_0000000143289080(Object_143289080* pArg1, void* pArg2, unsigned char nArg3)
{
    ((Interface_143289080*)pArg1->p20)->vf14(pArg2, nArg3);
}
