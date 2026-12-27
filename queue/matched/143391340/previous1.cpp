// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143391340;
struct Object_143391340
{
    void* p00;                          // 0x00
};
struct Interface_143391340
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};


// 0x0000000143391340
void sub_0000000143391340(Object_143391340* pArg1)
{
    if (pArg1->p00)
    {
        ((Interface_143391340*)pArg1->p00)->vf2();
        pArg1->p00 = 0;
    }
}
