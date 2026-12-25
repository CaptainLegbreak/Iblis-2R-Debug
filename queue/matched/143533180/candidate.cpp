// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143533180;
struct Object_143533180
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_143533180
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(int);
};


// 0x0000000143533180
void sub_0000000143533180(Object_143533180* pArg1, int nArg2)
{
    if (pArg1->p08)
    {
        ((Interface_143533180*)pArg1->p08)->vf6(nArg2);
    }
}
