// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143417BE0;
struct Object_143418390;
struct Object_1434630B0;
struct Object_1434630B0_1;
struct Object_1434630B0_2;
struct Object_1434630B0
{
    char _unk0x00[0x148];
    Object_1434630B0_1* p148;           // 0x148
};
struct Object_1434630B0_1
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0xC];
    Object_1434630B0_2* p38;            // 0x38
};
struct Object_1434630B0_2
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Interface_1434630B0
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
    virtual int vf15(int);
};

void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0
int sub_0000000143418390(Object_143418390*, long long);   // 0x0000000143418390

// 0x00000001434630B0
unsigned char sub_00000001434630B0(Object_1434630B0* pArg1, int nArg2)
{
    if (!nArg2)
    {
        ((Interface_1434630B0*)pArg1)->vf9();
        return 1;
    }
    if (nArg2 == (int)(long long)sub_0000000143417BE0((Object_143417BE0*)pArg1->p148))
    {
        ((Interface_1434630B0*)pArg1)->vf10();
        return 1;
    }
    if (nArg2 < 0)
    {
        ((Interface_1434630B0*)pArg1)->vf9();
        return 0;
    }
    if ((long long)nArg2 > (long long)sub_0000000143417BE0((Object_143417BE0*)pArg1->p148))
    {
        ((Interface_1434630B0*)pArg1)->vf10();
        return 0;
    }
    sub_0000000143418390((Object_143418390*)pArg1->p148, (long long)nArg2);
    void* pLocal1;
    if (pArg1->p148->n28 <= pArg1->p148->n1C)
    {
        pLocal1 = (char*)pArg1->p148->p20 + pArg1->p148->n28;
    }
    else
    {
        pLocal1 = ((void* (*)(void*))pArg1->p148->p38->p40)(pArg1->p148);
    }
    int nLocal2 = *(int*)((char*)&pLocal1 + 0);
    unsigned char nLocal3 = ((Interface_1434630B0*)pArg1)->vf15(nLocal2) == nArg2 ? true : false;
    return (unsigned char)nLocal3;
}
