// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143417A80;
struct Object_1434636A0;
struct Object_14349B9B0;
struct Object_143461440;
struct Object_143461440_1;
struct Object_143461440
{
    char _unk0x00[0x148];
    void* p148;                         // 0x148
    void* p150;                         // 0x150
    void* p158;                         // 0x158
    void* p160;                         // 0x160
    void* p168;                         // 0x168
    char _unk0x170[0x20];
    void* p190;                         // 0x190
    char _unk0x198[0x8];
    int n1A0;                           // 0x1A0
};
struct Object_143461440_1
{
    char _unk0x00[0x148];
    void* p148;                         // 0x148
    void* p150;                         // 0x150
    char _unk0x158[0x10];
    void* p168;                         // 0x168
    char _unk0x170[0x30];
    int n1A0;                           // 0x1A0
};
struct Interface_143461440
{
    virtual void* vf0(int);
};
struct Interface_143461440_1
{
    virtual void* vf0(int);
};
struct Interface_143461440_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void* vf7();
};

void* sub_0000000143417A80(void*, Object_143417A80*, unsigned char, char, int*);   // 0x0000000143417A80
void sub_00000001434636A0(Object_1434636A0*);   // 0x00000001434636A0
void* sub_000000014349B980(void*);   // 0x000000014349B980
void sub_000000014349B9B0(Object_14349B9B0*);   // 0x000000014349B9B0

// 0x0000000143461440
void* sub_0000000143461440(Object_143461440* pArg1, Object_143461440_1* pArg2)
{
    if ((void*)pArg1 == pArg2)
    {
        return pArg1;
    }
    sub_00000001434636A0((Object_1434636A0*)pArg1);
    pArg1->n1A0 = pArg2->n1A0;
    if (pArg1->p190)
    {
        void* pLocal1 = pArg1->p190;
        void* pLocal2;
        if (pLocal1)
        {
            pLocal2 = ((Interface_143461440*)pLocal1)->vf0(1);
        }
        else
        {
            pLocal2 = 0;
        }
        pArg1->p190 = 0;
    }
    int nLocal3 = 0;
    pArg1->p148 = sub_0000000143417A80(pArg1->p148, (Object_143417A80*)pArg2->p148, 0, 1, &nLocal3);
    if (pArg1->p150 != pArg1->p158 && pArg1->p150 != pArg1->p160)
    {
        void* pLocal4 = pArg1->p150;
        void* pLocal5;
        if (pLocal4)
        {
            pLocal5 = ((Interface_143461440_1*)pLocal4)->vf0(1);
        }
        else
        {
            pLocal5 = 0;
        }
    }
    pArg1->p150 = 0;
    if (pArg2->p150)
    {
        pArg1->p150 = ((Interface_143461440_2*)pArg2->p150)->vf7();
    }
    if (pArg1->p168)
    {
        sub_000000014349B9B0((Object_14349B9B0*)pArg1->p168);
        pArg1->p168 = 0;
    }
    if (pArg2->p168)
    {
        pArg1->p168 = sub_000000014349B980(pArg2->p168);
    }
    return pArg1;
}
