// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1453778C0;
struct Object_1453778C0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Interface_1453778C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(int);
};


// 0x00000001453778C0
void sub_00000001453778C0(Object_1453778C0* pArg1)
{
    ((Interface_1453778C0*)pArg1->p08)->vf6(pArg1->n00);
}
