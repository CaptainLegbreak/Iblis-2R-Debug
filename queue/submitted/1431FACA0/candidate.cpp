// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FACA0;
struct Object_1431FACA0_1;
struct Object_1431FACA0_2;
struct Object_1431FACA0_3;
struct Object_1431FACA0_4;
struct Object_1431FACA0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1431FACA0_1
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    char _unk0x98[0x38];
    Object_1431FACA0* pD0;              // 0xD0
};
struct Object_1431FACA0_2
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_1431FACA0_3
{
    Object_1431FACA0_2* p00;            // 0x00
};
struct Object_1431FACA0_4
{
    void* p00;                          // 0x00
};
struct Interface_1431FACA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6(void*);
};

extern char g_0000000149AAE848[];   // 0x0000000149AAE848

// 0x00000001431FACA0
void* sub_00000001431FACA0(Object_1431FACA0_1* pArg1)
{
    void* pLocal1 = 0;
    if (!pArg1)
    {
    }
    else
    {
        if (!pLocal1)
        {
            Object_1431FACA0_4* pLocal5;
            do
            {
                void* pLocal2 = pArg1->pD0->p20;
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
                            Object_1431FACA0_3* pLocal3 = (Object_1431FACA0_3*)pArg1->p90;
                            void* pLocal4 = 0;
                            if (pLocal3->p00->p30)
                            {
                                pLocal4 = ((Interface_1431FACA0*)pLocal3)->vf6(g_0000000149AAE848);
                            }
                            pLocal2 = pLocal4;
                        } while (false);
                        pArg1->pD0->p20 = pLocal2 ? pLocal2 : (void*)0xFFFFFFFFFFFFFFFEULL;
                    }
                }
                pLocal5 = (Object_1431FACA0_4*)pLocal2;
            } while (false);
            if (pLocal5 && pLocal5->p00)
            {
                pLocal1 = ((void* (*)(void*))pLocal5->p00)(pArg1);
            }
        }
    }
    return pLocal1;
}
