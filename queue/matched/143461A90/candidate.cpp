// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143417710;
struct Object_143417710_1;
struct Object_1434636A0;
struct Object_14349A160;
struct Object_14349A5C0;
struct Object_143461A90;
struct Object_143461A90
{
    char _unk0x00[0x148];
    void* p148;                         // 0x148
    void* p150;                         // 0x150
    void* p158;                         // 0x158
    void* p160;                         // 0x160
};
struct Interface_143461A90
{
    virtual void* vf0(int);
};
struct Interface_143461A90_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};

void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
void* sub_0000000143417710(Object_143417710_1*, void*, Object_143417710*);   // 0x0000000143417710
void sub_00000001434636A0(Object_1434636A0*);   // 0x00000001434636A0
void* sub_000000014349A160(Object_14349A160*, void*);   // 0x000000014349A160
void sub_000000014349A5C0(Object_14349A5C0*, void*);   // 0x000000014349A5C0

// 0x0000000143461A90
void sub_0000000143461A90(Object_143461A90* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    sub_00000001434636A0((Object_1434636A0*)pArg1);
    pArg1->p148 = sub_0000000143417710((Object_143417710_1*)pArg1->p148, pArg2, (Object_143417710*)(&nLocal1));
    if (!pArg1->p158)
    {
        void* pLocal2 = operator new(96);
        pArg1->p158 = pLocal2 ? sub_000000014349A160((Object_14349A160*)pLocal2, pArg2) : 0;
    }
    else
    {
        void* pLocal3 = pArg1->p158;
        sub_000000014349A5C0((Object_14349A5C0*)pLocal3, pArg2);
    }
    if (pArg1->p150 != pArg1->p158 && pArg1->p150 != pArg1->p160)
    {
        void* pLocal4 = pArg1->p150;
        void* pLocal5;
        if (pLocal4)
        {
            pLocal5 = ((Interface_143461A90*)pLocal4)->vf0(1);
        }
        else
        {
            pLocal5 = 0;
        }
    }
    pArg1->p150 = pArg1->p158;
    ((Interface_143461A90_1*)pArg1)->vf9();
}
