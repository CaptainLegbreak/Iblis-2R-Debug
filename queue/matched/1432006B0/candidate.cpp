// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432006B0;
struct Object_1432006B0_1;
struct Object_1432006B0_2;
struct Object_1432006B0
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_1432006B0_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_1432006B0_2
{
    Object_1432006B0_1* p00;            // 0x00
};
struct Interface_1432006B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6(void*);
};

extern char g_0000000149AAE7F8[];   // 0x0000000149AAE7F8

// 0x00000001432006B0
void* sub_00000001432006B0(Object_1432006B0* pArg1)
{
    void* pLocal1 = 0;
    if (pArg1)
    {
        do
        {
            Object_1432006B0_2* pLocal2 = (Object_1432006B0_2*)pArg1->p90;
            void* pLocal3 = 0;
            if (pLocal2->p00->p30)
            {
                pLocal3 = ((Interface_1432006B0*)pLocal2)->vf6(g_0000000149AAE7F8);
            }
            pLocal1 = pLocal3;
        } while (false);
    }
    return pLocal1;
}
