// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434C9B10;
struct Object_1434C9B10
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Interface_1434C9B10
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3(int);
};


// 0x00000001434C9B10
int sub_00000001434C9B10(Object_1434C9B10* pArg1, int nArg2)
{
    if (!pArg1->n0C)
    {
        nArg2 = ((Interface_1434C9B10*)pArg1->p20)->vf3(nArg2);
        pArg1->n0C = nArg2;
    }
    return nArg2;
}
