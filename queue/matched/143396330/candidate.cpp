// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A1DD0;
struct Object_143396330;
struct Object_143396330_1;
struct Object_143396330
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143396330_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Interface_143396330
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
    virtual void vf12(int, int, int, int);
};

void sub_00000001433A1DD0(Object_1433A1DD0*);   // 0x00000001433A1DD0

// 0x0000000143396330
void sub_0000000143396330(Object_143396330_1* pArg1, Object_143396330* pArg2)
{
    sub_00000001433A1DD0((Object_1433A1DD0*)pArg1);
    ((Interface_143396330*)pArg1->p30)->vf12(pArg2->n00, pArg2->n04, pArg2->n08, pArg2->n0C);
}
