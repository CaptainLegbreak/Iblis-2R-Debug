// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432055A0;
struct Object_1432055A0_1;
struct Object_1432055A0_2;
struct Object_1432055A0_3;
struct Object_1432055A0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x84];
    void* p90;                          // 0x90
};
struct Object_1432055A0_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_1432055A0_2
{
    Object_1432055A0_1* p00;            // 0x00
};
struct Object_1432055A0_3
{
    void* p00;                          // 0x00
};
struct Interface_1432055A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6(void*);
};

extern char g_0000000149AAE870[];   // 0x0000000149AAE870

// 0x00000001432055A0
int sub_00000001432055A0(Object_1432055A0* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5)
{
    if (!pArg1 || !(pArg1->n08 & 8))
    {
        return 35;
    }
    Object_1432055A0_3* pLocal3;
    do
    {
        Object_1432055A0_2* pLocal1 = (Object_1432055A0_2*)pArg1->p90;
        void* pLocal2 = 0;
        if (pLocal1->p00->p30)
        {
            pLocal2 = ((Interface_1432055A0*)pLocal1)->vf6(g_0000000149AAE870);
        }
        pLocal3 = (Object_1432055A0_3*)pLocal2;
    } while (false);
    if (!pLocal3)
    {
        return 7;
    }
    return ((int (*)(void*, int, int, void*, void*))pLocal3->p00)(pArg1, nArg2, nArg3, pArg4, pArg5);
}
