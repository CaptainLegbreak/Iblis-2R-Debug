// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143E14E70;
struct Object_143E14E70
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_143E14E70
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*, void*, void*);
};


// 0x0000000143E14E70
void sub_0000000143E14E70(Object_143E14E70* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    ((Interface_143E14E70*)pArg1->p08)->vf4(pArg2, pArg3, pArg4, pArg5);
}
