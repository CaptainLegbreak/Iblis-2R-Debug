// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14168F050;
struct Object_14168F050
{
    char _unk0x00[0x258];
    unsigned char n258;                 // 0x258
};
struct Interface_14168F050
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(int);
};


// 0x000000014168F050
void sub_000000014168F050(Object_14168F050* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14168F050*)(&pArg1->n258))
    {
        ((Interface_14168F050*)pArg1)->vf3(0);
    }
}
