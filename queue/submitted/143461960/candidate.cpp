// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143417520;
struct Object_143417910;
struct Object_1434636A0;
struct Object_143461960;
struct Object_143461960
{
    char _unk0x00[0x148];
    void* p148;                         // 0x148
    void* p150;                         // 0x150
    void* p158;                         // 0x158
    void* p160;                         // 0x160
};
struct Interface_143461960
{
    virtual void* vf0(int);
};
struct Interface_143461960_1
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

void* sub_0000000143417520(Object_143417520*, void*, long long, int*);   // 0x0000000143417520
void* sub_0000000143417910(Object_143417910*, void*, int*);   // 0x0000000143417910
int sub_000000014341EC30(void*);   // 0x000000014341EC30
void sub_00000001434636A0(Object_1434636A0*);   // 0x00000001434636A0

// 0x0000000143461960
void sub_0000000143461960(Object_143461960* pArg1, void* pArg2)
{
    if (pArg1->p150 != pArg1->p158 && pArg1->p150 != pArg1->p160)
    {
        void* pLocal1 = pArg1->p150;
        void* pLocal2;
        if (pLocal1)
        {
            pLocal2 = ((Interface_143461960*)pLocal1)->vf0(1);
        }
        else
        {
            pLocal2 = 0;
        }
    }
    pArg1->p150 = pArg2;
    int nLocal3 = 0;
    sub_00000001434636A0((Object_1434636A0*)pArg1);
    if (!pArg2 || sub_000000014341EC30(pArg2))
    {
        pArg1->p148 = sub_0000000143417520((Object_143417520*)pArg1->p148, 0, 0, &nLocal3);
    }
    else
    {
        pArg1->p148 = sub_0000000143417910((Object_143417910*)pArg1->p148, pArg2, &nLocal3);
    }
    ((Interface_143461960_1*)pArg1)->vf9();
}
