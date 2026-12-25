// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145377910;
struct Object_145377910
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Interface_145377910
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(int);
};


// 0x0000000145377910
void sub_0000000145377910(Object_145377910* pArg1)
{
    ((Interface_145377910*)pArg1->p08)->vf7(pArg1->n00);
}
