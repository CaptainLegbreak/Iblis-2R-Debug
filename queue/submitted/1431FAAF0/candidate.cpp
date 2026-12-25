// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FAAF0;
struct Object_1431FAAF0_1;
struct Object_1431FAAF0_2;
struct Object_1431FAAF0_3;
struct Object_1431FAAF0_4;
struct Object_1431FAAF0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x7C];
    void* p90;                          // 0x90
    char _unk0x98[0x38];
    Object_1431FAAF0_1* pD0;            // 0xD0
};
struct Object_1431FAAF0_1
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_1431FAAF0_2
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_1431FAAF0_3
{
    Object_1431FAAF0_2* p00;            // 0x00
};
struct Object_1431FAAF0_4
{
    void* p00;                          // 0x00
};
struct Interface_1431FAAF0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6(void*);
};

extern char g_0000000149AAE838[];   // 0x0000000149AAE838

// 0x00000001431FAAF0
int sub_00000001431FAAF0(Object_1431FAAF0* pArg1, int nArg2, void* pArg3, int nArg4)
{
    if (!pArg1)
    {
        return 35;
    }
    if (!pArg3 || !nArg4)
    {
        return 6;
    }
    ((unsigned char*)pArg3)[0] = 0;
    if (nArg2 >= pArg1->n10)
    {
        return 16;
    }
    if (!(pArg1->n08 & 512))
    {
        return 6;
    }
    Object_1431FAAF0_4* pLocal4;
    do
    {
        void* pLocal1 = pArg1->pD0->p38;
        if (pLocal1 == (void*)-2)
        {
            pLocal1 = 0;
        }
        else
        {
            if (!pLocal1)
            {
                do
                {
                    Object_1431FAAF0_3* pLocal2 = (Object_1431FAAF0_3*)pArg1->p90;
                    void* pLocal3 = 0;
                    if (pLocal2->p00->p30)
                    {
                        pLocal3 = ((Interface_1431FAAF0*)pLocal2)->vf6(g_0000000149AAE838);
                    }
                    pLocal1 = pLocal3;
                } while (false);
                pArg1->pD0->p38 = pLocal1 ? pLocal1 : (void*)0xFFFFFFFFFFFFFFFEULL;
            }
        }
        pLocal4 = (Object_1431FAAF0_4*)pLocal1;
    } while (false);
    return pLocal4 && pLocal4->p00 ? ((int (*)(void*, int, void*, int))pLocal4->p00)(pArg1, nArg2, pArg3, nArg4) : 6;
}
