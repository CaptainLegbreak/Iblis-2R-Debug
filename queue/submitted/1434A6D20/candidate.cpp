// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434A6D20;
struct Object_1434A6D20
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Interface_1434A6D20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434A6D20_1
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
    virtual void* vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual int vf17(unsigned char, int, int);
};

int sub_00000001434A70D0(void*, void*, int);   // 0x00000001434A70D0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001434A6D20
void sub_00000001434A6D20(Object_1434A6D20* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    ((Interface_1434A6D20*)pArg1->p20)->vf4(pArg2);
    sub_00000001434A70D0(pLocal1, pArg1->p28, pArg1->n18);
    pArg1->n0C = ((Interface_1434A6D20_1*)pLocal1)->vf17(pArg1->n10, pArg1->n14, (int)(long long)((Interface_1434A6D20_1*)pLocal1)->vf11() + pArg1->n18 - 1);
}
