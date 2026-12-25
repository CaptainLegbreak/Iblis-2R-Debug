// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434721B0;
struct Object_1434721B0_1;
struct Object_1434721B0
{
    char _unk0x00[0x148];
    Object_1434721B0_1* p148;           // 0x148
    unsigned char n150;                 // 0x150
};
struct Object_1434721B0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Interface_1434721B0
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17(int);
};

void sub_00000001434725D0(void*, void*);   // 0x00000001434725D0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000143472660(void*, int);   // 0x0000000143472660
void* sub_00000001434747B0(void*);   // 0x00000001434747B0
bool sub_0000000143475300(void**);   // 0x0000000143475300

// 0x00000001434721B0
bool sub_00000001434721B0(Object_1434721B0* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001434747B0(&pArg1->n150);
    if (!(char)((Interface_1434721B0*)pLocal1)->vf17(nArg2))
    {
        return false;
    }
    if ((char)sub_0000000143475300((void**)(&pArg1->p148->n10)))
    {
        return true;
    }
    int nLocal2 = 0;
    sub_00000001434725D0(pArg1, &nLocal2);
    int nLocal3 = sub_0000000143472660(pArg1, nArg2);
    switch (nLocal3)
    {
    case 1:
        return false;
    case 0:
    default:
        return true;
    }
}
