// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143391E10;
struct Object_143391E10
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Interface_143391E10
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
    virtual void vf14(int, int, int);
};

void sub_00000001433A1CB0(void*);   // 0x00000001433A1CB0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143391E10
void sub_0000000143391E10(Object_143391E10* pArg1, int nArg2, int nArg3, int nArg4)
{
    sub_00000001433A1CB0(pArg1);
    ((Interface_143391E10*)pArg1->p30)->vf14(nArg2, nArg3, nArg4);
}
