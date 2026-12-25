// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140FB3260;
struct Object_140FB3260
{
    char _unk0x00[0x518];
    unsigned char n518;                 // 0x518
};
struct Interface_140FB3260
{
    virtual void vf0(int);
};


// 0x0000000140FB3260
void sub_0000000140FB3260(Object_140FB3260* pArg1)
{
    if (pArg1->n518 && true)
    {
        void* pLocal1 = pArg1;
        ((Interface_140FB3260*)pLocal1)->vf0(0);
    }
    pArg1->n518 = 0;
}
