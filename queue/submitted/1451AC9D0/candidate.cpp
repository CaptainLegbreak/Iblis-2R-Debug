// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451AC9D0;
struct Object_1451AC9D0
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
    char _unk0x68[0x10];
    void* p78;                          // 0x78
};
struct Interface_1451AC9D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Interface_1451AC9D0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};


// 0x00000001451AC9D0
void sub_00000001451AC9D0(Object_1451AC9D0* pArg1, unsigned char nArg2)
{
    if (nArg2 && pArg1->p78)
    {
        ((Interface_1451AC9D0*)pArg1->p78)->vf6();
        return;
    }
    ((Interface_1451AC9D0_1*)pArg1->p60)->vf6();
}
