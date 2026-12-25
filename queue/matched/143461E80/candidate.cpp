// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Interface_143461E80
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
    virtual int vf11();
    virtual void vf12();
    virtual int vf13();
    virtual int vf14();
};


// 0x0000000143461E80
int sub_0000000143461E80(void* pArg1, int nArg2)
{
    int nLocal1 = ((Interface_143461E80*)pArg1)->vf14();
    while (nArg2 > 0)
    {
        nLocal1 = ((Interface_143461E80*)pArg1)->vf13();
        --nArg2;
    }
    while (nArg2 < 0)
    {
        nLocal1 = ((Interface_143461E80*)pArg1)->vf11();
        ++nArg2;
    }
    return nLocal1;
}
