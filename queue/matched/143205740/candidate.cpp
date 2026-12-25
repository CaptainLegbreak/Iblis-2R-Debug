// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143205740;
struct Object_143205740_1;
struct Object_143205740_2;
struct Object_143205740_3;
struct Object_143205740_4;
struct Object_143205740_5;
struct Object_143205740
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_143205740_1
{
    void* p00;                          // 0x00
};
struct Object_143205740_2
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_143205740_3
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143205740_4
{
    Object_143205740_3* p00;            // 0x00
};
struct Object_143205740_5
{
    void* p00;                          // 0x00
};
struct Interface_143205740
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6(void*);
};

extern char g_0000000149AAE890[];   // 0x0000000149AAE890

// 0x0000000143205740
int sub_0000000143205740(Object_143205740_1* pArg1)
{
    if (!pArg1 || !pArg1->p00)
    {
        return 0;
    }
    Object_143205740_2* pLocal2 = (Object_143205740_2*)pArg1->p00;
    Object_143205740_5* pLocal5;
    do
    {
        Object_143205740_4* pLocal3 = (Object_143205740_4*)pLocal2->p90;
        void* pLocal4 = 0;
        if (pLocal3->p00->p30)
        {
            pLocal4 = ((Interface_143205740*)pLocal3)->vf6(g_0000000149AAE890);
        }
        pLocal5 = (Object_143205740_5*)pLocal4;
    } while (false);
    if (!pLocal5)
    {
        return 0;
    }
    Object_143205740 tLocal1;
    if (((int (*)(void*, void*))pLocal5->p00)(pArg1, &tLocal1))
    {
        return 0;
    }
    return tLocal1.n00;
}
