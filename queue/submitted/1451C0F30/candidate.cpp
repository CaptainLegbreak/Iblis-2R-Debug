// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1451C0F30;
struct Object_1451C0F30
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_1451C0F30
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(int, int);
};


// 0x00000001451C0F30
void sub_00000001451C0F30(Object_1451C0F30* pArg1, int nArg2, int nArg3)
{
    ((Interface_1451C0F30*)pArg1->p08)->vf3(nArg2, nArg3);
}
