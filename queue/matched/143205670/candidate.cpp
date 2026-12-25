// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143205670;
struct Object_143205670_1;
struct Object_143205670_2;
struct Object_143205670_3;
struct Object_143205670
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x84];
    void* p90;                          // 0x90
};
struct Object_143205670_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143205670_2
{
    Object_143205670_1* p00;            // 0x00
};
struct Object_143205670_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_143205670
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6(void*);
};

extern char g_0000000149AAE880[];   // 0x0000000149AAE880

// 0x0000000143205670
int sub_0000000143205670(Object_143205670* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    if (!pArg1 || !(pArg1->n08 & 8))
    {
        return 35;
    }
    Object_143205670_3* pLocal3;
    do
    {
        Object_143205670_2* pLocal1 = (Object_143205670_2*)pArg1->p90;
        void* pLocal2 = 0;
        if (pLocal1->p00->p30)
        {
            pLocal2 = ((Interface_143205670*)pLocal1)->vf6(g_0000000149AAE880);
        }
        pLocal3 = (Object_143205670_3*)pLocal2;
    } while (false);
    if (!pLocal3)
    {
        return 7;
    }
    int nLocal4;
    return ((int (*)(void*, int, void*, void*, void*))pLocal3->p10)(pArg1, nArg2, pArg3, &nLocal4, pArg4);
}
