// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143E12250;
struct Object_143E12250
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_143E12250
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, void*, void*, void*);
};


// 0x0000000143E12250
void sub_0000000143E12250(Object_143E12250* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    ((Interface_143E12250*)pArg1->p10)->vf6(pArg2, pArg3, pArg4, pArg5);
}
