// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FB390;
struct Object_1431FB390_1;
struct Object_1431FB390_2;
struct Object_1431FB390_3;
struct Object_1431FB390_4;
struct Object_1431FB390
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x84];
    void* p90;                          // 0x90
    char _unk0x98[0x38];
    Object_1431FB390_1* pD0;            // 0xD0
};
struct Object_1431FB390_1
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_1431FB390_2
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_1431FB390_3
{
    Object_1431FB390_2* p00;            // 0x00
};
struct Object_1431FB390_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_1431FB390
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6(void*);
};

extern char g_0000000149AAE828[];   // 0x0000000149AAE828

// 0x00000001431FB390
int sub_00000001431FB390(Object_1431FB390* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    if (pArg1 && pArg1->n08 & 512 && pArg2)
    {
        Object_1431FB390_4* pLocal5;
        do
        {
            void* pLocal2 = pArg1->pD0->p38;
            if (pLocal2 == (void*)-2)
            {
                pLocal2 = 0;
            }
            else
            {
                if (!pLocal2)
                {
                    do
                    {
                        Object_1431FB390_3* pLocal3 = (Object_1431FB390_3*)pArg1->p90;
                        void* pLocal4 = 0;
                        if (pLocal3->p00->p30)
                        {
                            pLocal4 = ((Interface_1431FB390*)pLocal3)->vf6(g_0000000149AAE828);
                        }
                        pLocal2 = pLocal4;
                    } while (false);
                    pArg1->pD0->p38 = pLocal2 ? pLocal2 : (void*)0xFFFFFFFFFFFFFFFEULL;
                }
            }
            pLocal5 = (Object_1431FB390_4*)pLocal2;
        } while (false);
        if (pLocal5 && pLocal5->p08)
        {
            nLocal1 = ((int (*)(void*, void*))pLocal5->p08)(pArg1, pArg2);
        }
    }
    return nLocal1;
}
