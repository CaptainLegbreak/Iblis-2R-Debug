// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143205800;
struct Object_143205800_1;
struct Object_143205800_2;
struct Object_143205800_3;
struct Object_143205800_4;
struct Object_143205800_5;
struct Object_143205800
{
    void* p00;                          // 0x00
};
struct Object_143205800_1
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_143205800_2
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143205800_3
{
    Object_143205800_2* p00;            // 0x00
};
struct Object_143205800_4
{
    void* p00;                          // 0x00
};
struct Object_143205800_5
{
    int _unk0x00;
    int n04;                            // 0x04
    void* _unk0x08[1];
};
struct Interface_143205800
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6(void*);
};

extern char g_0000000149AAE8A8[];   // 0x0000000149AAE8A8

// 0x0000000143205800
int sub_0000000143205800(Object_143205800* pArg1)
{
    if (!pArg1 || !pArg1->p00)
    {
        return -1;
    }
    Object_143205800_1* pLocal1 = (Object_143205800_1*)pArg1->p00;
    Object_143205800_4* pLocal4;
    do
    {
        Object_143205800_3* pLocal2 = (Object_143205800_3*)pLocal1->p90;
        void* pLocal3 = 0;
        if (pLocal2->p00->p30)
        {
            pLocal3 = ((Interface_143205800*)pLocal2)->vf6(g_0000000149AAE8A8);
        }
        pLocal4 = (Object_143205800_4*)pLocal3;
    } while (false);
    if (!pLocal4)
    {
        return -1;
    }
    Object_143205800_5 tLocal5;
    if (((int (*)(void*, void*))pLocal4->p00)(pArg1, &tLocal5))
    {
        return -1;
    }
    return tLocal5.n04;
}
