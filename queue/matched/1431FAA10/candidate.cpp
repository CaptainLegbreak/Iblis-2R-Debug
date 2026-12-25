// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FAA10;
struct Object_1431FAA10_1;
struct Object_1431FAA10_2;
struct Object_1431FAA10_3;
struct Object_1431FAA10
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_1431FAA10_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_1431FAA10_2
{
    Object_1431FAA10_1* p00;            // 0x00
};
struct Object_1431FAA10_3
{
    void* p00;                          // 0x00
};
struct Interface_1431FAA10
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6(void*);
};

extern char g_0000000149AAE820[];   // 0x0000000149AAE820

// 0x00000001431FAA10
int sub_00000001431FAA10(Object_1431FAA10* pArg1, int nArg2, int nArg3, void* pArg4)
{
    int nLocal1 = 0;
    if (!pArg1)
    {
        return 35;
    }
    if (!pArg4)
    {
        return 6;
    }
    Object_1431FAA10_3* pLocal4;
    do
    {
        Object_1431FAA10_2* pLocal2 = (Object_1431FAA10_2*)pArg1->p90;
        void* pLocal3 = 0;
        if (pLocal2->p00->p30)
        {
            pLocal3 = ((Interface_1431FAA10*)pLocal2)->vf6(g_0000000149AAE820);
        }
        pLocal4 = (Object_1431FAA10_3*)pLocal3;
    } while (false);
    if (!pLocal4)
    {
        return 7;
    }
    nLocal1 = ((int (*)(void*, int, int, void*))pLocal4->p00)(pArg1, nArg2, nArg3, pArg4);
    return nLocal1;
}
