// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432054E0;
struct Object_1432054E0_1;
struct Object_1432054E0_2;
struct Object_1432054E0_3;
struct Object_1432054E0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x84];
    void* p90;                          // 0x90
};
struct Object_1432054E0_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_1432054E0_2
{
    Object_1432054E0_1* p00;            // 0x00
};
struct Object_1432054E0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_1432054E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6(void*);
};

extern char g_0000000149AAE860[];   // 0x0000000149AAE860

// 0x00000001432054E0
void* sub_00000001432054E0(Object_1432054E0* pArg1, int nArg2)
{
    void* pLocal1 = 0;
    if (pArg1 && pArg1->n08 & 8)
    {
        Object_1432054E0_3* pLocal4;
        do
        {
            Object_1432054E0_2* pLocal2 = (Object_1432054E0_2*)pArg1->p90;
            void* pLocal3 = 0;
            if (pLocal2->p00->p30)
            {
                pLocal3 = ((Interface_1432054E0*)pLocal2)->vf6(g_0000000149AAE860);
            }
            pLocal4 = (Object_1432054E0_3*)pLocal3;
        } while (false);
        if (pLocal4)
        {
            pLocal1 = ((void* (*)(void*, int))pLocal4->p08)(pArg1, nArg2);
        }
    }
    return pLocal1;
}
